"use strict";
/// <reference path="../dota_shared.d.ts" />
class DispatchEventActionString extends RunFunctionAction {
    eventName;
    constructor(eventName) {
        super(() => $.DispatchEvent(eventName));
        this.eventName = eventName;
    }
}
function CreateSummaryRow(container, id, rowName) {
    var row = $.CreatePanel("Panel", container, id);
    row.BLoadLayoutSnippet("SummaryRow");
    row.SetDialogVariableLocString("row_name", rowName);
    row.SetDialogVariableInt("row_quantity", 0);
    row.SetDialogVariableInt("row_amount", 0);
    return row;
}
function PushShowRowActions(seq, row, timing) {
    seq.actions.push(new RemoveClassAction(row, "Hidden"));
    seq.actions.push(new AddClassAction(row, "ScoreRowAppearAnimation"));
    seq.actions.push(new PlaySoundAction("ui_find_match_change_options"));
    seq.actions.push(new WaitAction(timing.appear));
}
function PushCountActions(seq, panel, dialogVariable, value, duration) {
    var playSoundAction = new PlaySoundAction("Shards.Count");
    seq.actions.push(playSoundAction);
    seq.actions.push(new AnimateDialogVariableIntAction(panel, dialogVariable, 0, value, duration));
    seq.actions.push(new StopSoundAction(playSoundAction));
}
function PushSummaryRowActions(seq, container, id, row, timing) {
    var rowPanel = CreateSummaryRow(container, id, row.name);
    PushShowRowActions(seq, rowPanel, timing);
    if (row.quantity != null) {
        rowPanel.AddClass("HasQuantity");
        PushCountActions(seq, rowPanel, "row_quantity", row.quantity, timing.count);
    }
    if (row.max_stars != null) {
        var starsContainer = rowPanel.FindChildInLayoutFile("RowStars");
        for (let i = 0; i < row.max_stars; i++) {
            var star = $.CreatePanel("Panel", starsContainer, "Star" + i);
            star.BLoadLayoutSnippet("SummaryStar");
            if (i < row.stars) {
                seq.actions.push(new AddClassAction(star, "Achieved"));
                seq.actions.push(new PlaySoundEffectAction("DarkCarnival.StarEarned"));
                seq.actions.push(new WaitAction(0.15));
            }
        }
    }
    rowPanel.SetHasClass("NoAmount", row.amount == null);
    rowPanel.SetHasClass("NegativeAmount", row.amount != null && row.amount < 0);
    if (row.amount != null) {
        PushCountActions(seq, rowPanel, "row_amount", row.amount, timing.count);
    }
}
function AnimateRoundSummary(panel, data) {
    var seq = new RunSequentialActions();
    var roundSummaryOuterContainer = panel.FindChildInLayoutFile("RoundSummaryOuterContainer");
    seq.actions.push(new RemoveClassAction(roundSummaryOuterContainer, "Hidden"));
    seq.actions.push(new AddClassAction(roundSummaryOuterContainer, "Show"));
    var roundSummaryContainer = panel.FindChildInLayoutFile("RoundSummary");
    roundSummaryContainer.RemoveAndDeleteChildren();
    var roundSummary = $.CreatePanel("Panel", roundSummaryContainer, "RoundTitle");
    roundSummary.BLoadLayoutSnippet("RoundSummaryContainer");
    roundSummary.SetDialogVariableLocString("round_name", data.round_name);
    seq.actions.push(new AddClassAction(roundSummary.FindChildInLayoutFile("RoundSummaryTitle"), "TitleAppearAnimation"));
    seq.actions.push(new PlaySoundAction("ui.badge_levelup"));
    seq.actions.push(new WaitAction(0.5));
    const mainRows = data.rows.filter(row => !row.is_bonus);
    const bonusRows = data.rows.filter(row => row.is_bonus);
    roundSummary.SetHasClass("NoBonusRows", bonusRows.length == 0);
    const scoringTotalTime = 3;
    const totalRowCount = data.rows.length + (bonusRows.length > 0 ? 1 : 0);
    const timeScale = totalRowCount > 3 ? 3 / totalRowCount : 1;
    var timing = { appear: 0.2 * timeScale, count: (scoringTotalTime / 6) * timeScale };
    var mainRowsContainer = roundSummary.FindChildInLayoutFile("MainRowsContainer");
    for (let i = 0; i < mainRows.length; i++) {
        PushSummaryRowActions(seq, mainRowsContainer, "MainRow" + i, mainRows[i], timing);
    }
    seq.actions.push(new WaitAction(0.2));
    if (bonusRows.length > 0) {
        seq.actions.push(new RemoveClassAction(roundSummary.FindChildInLayoutFile("BonusDivider"), "Hidden"));
        seq.actions.push(new PlaySoundAction("ui.shortwhoosh"));
        seq.actions.push(new WaitAction(0.15));
        var bonusRewardsTitle = roundSummary.FindChildInLayoutFile("BonusRewardsTitle");
        seq.actions.push(new RemoveClassAction(bonusRewardsTitle, "Hidden"));
        seq.actions.push(new AddClassAction(bonusRewardsTitle, "TitleAppearAnimation"));
        seq.actions.push(new WaitAction(0.3));
        var bonusRowsContainer = roundSummary.FindChildInLayoutFile("BonusRowsContainer");
        let bonusTotal = 0;
        for (let i = 0; i < bonusRows.length; i++) {
            PushSummaryRowActions(seq, bonusRowsContainer, "BonusRow" + i, bonusRows[i], timing);
            bonusTotal += bonusRows[i].amount ?? 0;
        }
        var bonusTotalRow = CreateSummaryRow(bonusRowsContainer, "BonusTotalRow", "#DOTA_DarkCarnival_BonusTotal");
        bonusTotalRow.AddClass("TotalRow");
        PushShowRowActions(seq, bonusTotalRow, timing);
        PushCountActions(seq, bonusTotalRow, "row_amount", bonusTotal, timing.count);
        seq.actions.push(new WaitAction(0.5));
    }
    seq.actions.push(new RemoveClassAction(roundSummary.FindChildInLayoutFile("TotalDivider"), "Hidden"));
    seq.actions.push(new WaitAction(0.15));
    var rewardsContainer = roundSummary.FindChildInLayoutFile("RewardsContainer");
    rewardsContainer.SetDialogVariableInt("round_total_gold", 0);
    rewardsContainer.SetDialogVariableInt("tickets_earned", 0);
    rewardsContainer.SetHasClass("NoTickets", data.tickets_earned <= 0);
    seq.actions.push(new RemoveClassAction(rewardsContainer, "Hidden"));
    seq.actions.push(new AddClassAction(rewardsContainer, "TitleAppearAnimation"));
    var playSoundAction = new PlaySoundAction("Shards.Count");
    seq.actions.push(playSoundAction);
    var rewardCounters = new RunParallelActions();
    rewardCounters.actions.push(new AnimateDialogVariableIntAction(rewardsContainer, "round_total_gold", 0, data.round_total_gold, 1.0));
    rewardCounters.actions.push(new AnimateDialogVariableIntAction(rewardsContainer, "tickets_earned", 0, data.tickets_earned, 1.0));
    seq.actions.push(rewardCounters);
    seq.actions.push(new StopSoundAction(playSoundAction));
    seq.actions.push(new DispatchEventActionString("DOTADarkCarnivalRoundSummaryFinished"));
    seq.actions.push(new WaitAction(2.5));
    seq.actions.push(new RemoveClassAction(roundSummaryOuterContainer, "Show"));
    RunSingleAction(seq);
}
function TestAnimateRoundSummary() {
    var data = {
        round_name: "Carb Loaders",
        rows: [
            { name: "#DOTA_DarkCarnival_GoldCollected", amount: 450, is_bonus: false },
            { name: "#DOTA_DarkCarnival_BonusStars", amount: 900, is_bonus: true, stars: 2, max_stars: 3 },
            { name: "#DOTA_DarkCarnival_BonusNoDeaths", amount: 135, is_bonus: true },
        ],
        gold_earned: 1035,
        round_total_gold: 1485,
        tickets_earned: 20,
    };
    $.GetContextPanel().SetDialogVariable("stage_name", $.Localize("#DarkCarnival_RoundName_Stage1_1"));
    AnimateRoundSummary($.GetContextPanel(), data);
}
function TestAnimateEventRoundSummary() {
    var data = {
        round_name: "Hero Cannonball",
        rows: [
            { name: "#DarkCarnival_Event_HeroCannonball_NormalTargets", quantity: 12, amount: 240, is_bonus: false },
            { name: "#DarkCarnival_Event_HeroCannonball_GoldenTargets", quantity: 3, amount: 180, is_bonus: false },
            { name: "#DarkCarnival_Event_HeroCannonball_RedTargets", quantity: 1, amount: -60, is_bonus: false },
            { name: "Player - First Place Bonus", amount: 100, is_bonus: false },
        ],
        gold_earned: 360,
        round_total_gold: 360,
        tickets_earned: 0,
    };
    $.GetContextPanel().SetDialogVariable("stage_name", $.Localize("#DarkCarnival_RoundName_Sideshow1"));
    AnimateRoundSummary($.GetContextPanel(), data);
}
function DoAnimateRoundSummary(data) {
    AnimateRoundSummary($.GetContextPanel(), data);
}
function ToggleRoundSummary() {
    var roundSummaryOuterContainer = $.GetContextPanel().FindChildInLayoutFile("RoundSummaryOuterContainer");
    roundSummaryOuterContainer.SetHasClass("Show", !roundSummaryOuterContainer.BHasClass("Show"));
}
function ReplayDarkCarnivalTopBarDropIn() {
    var hud = $.GetContextPanel();
    hud.FindChildInLayoutFile("DarkCarnivalTopBar").TriggerClass("DropIn");
    hud.FindChildInLayoutFile("DarkCarnivalTopBarLights").TriggerClass("DropIn");
}
function ReplayDarkCarnivalStageSign() {
    var container = $.GetContextPanel().FindChildInLayoutFile("NotificationContainer");
    container.RemoveAndDeleteChildren();
    var notification = $.CreatePanel("Panel", container, "Notification");
    notification.BLoadLayoutSnippet("NotificationRoundStarting");
    notification.SetDialogVariable("round_number", $.Localize("#DarkCarnival_RoundName_Stage1_1"));
    notification.SetDialogVariable("round_name", "Test Encounter");
    PlaySoundEffect("ui.weekend_tournament_team_icon_stamp");
}
const ESCAPE_FX_OUTRO_SECONDS = 3.0;
let escapeFXHideSchedule = undefined;
function ToggleDarkCarnivalEscapeFX() {
    var hud = $.GetContextPanel();
    hud.ToggleClass("DebugRoshan");
    var escapeFX = hud.FindChildInLayoutFile("EscapeFX");
    // cancel a pending hide, in case this was toggled back on during the outro
    if (escapeFXHideSchedule !== undefined) {
        $.CancelScheduled(escapeFXHideSchedule);
        escapeFXHideSchedule = undefined;
    }
    if (hud.BHasClass("DebugRoshan")) {
        // turning on: show right away and restart so it builds up from empty
        hud.AddClass("ShowEscapeFX");
        escapeFX.StopParticlesImmediately(true);
        escapeFX.StartParticles();
    }
    else {
        // turning off: stop spawning, let the particles on screen finish, then hide
        escapeFX.StopParticlesWithEndcaps();
        escapeFXHideSchedule = $.Schedule(ESCAPE_FX_OUTRO_SECONDS, function () {
            escapeFXHideSchedule = undefined;
            hud.RemoveClass("ShowEscapeFX");
        });
    }
}
// Make the base HUD's inventory slot "wells" invisible so the Dark Carnival inventory_bg shows through.
// The base slot style (.Reborn .InventoryItem #ButtonSize in dota_hud_ability_panel.css) draws
// inventory_item_well.psd plus a #1a1c1d88 background colour, which reads as a light haze over our
// near-black background. Those stylesheets are loaded by each ability button's own layout, so they win
// over skin CSS; inline styles win over every stylesheet, so set them here instead.
function ClearInventorySlotWells() {
    let root = $.GetContextPanel();
    while (root.GetParent()) {
        root = root.GetParent();
    }
    const inventory = root.FindChildTraverse("inventory");
    const slots = inventory ? inventory.FindChildrenWithClassTraverse("InventoryItem") : [];
    if (slots.length == 0) {
        // The base HUD may not have built the inventory yet.
        $.Schedule(0.5, ClearInventorySlotWells);
        return;
    }
    for (const slot of slots) {
        const well = slot.FindChildTraverse("ButtonSize");
        if (well) {
            well.style.backgroundColor = "transparent";
            well.style.backgroundImage = "none";
        }
    }
}
ClearInventorySlotWells();
// Re-apply in case the inventory rebuilds its slots for a different unit.
GameEvents.Subscribe("dota_player_update_selected_unit", () => ClearInventorySlotWells());
GameEvents.Subscribe("dota_player_update_query_unit", () => ClearInventorySlotWells());
// Curtains (top bar + minimap): play the close movie when we enter Airlock (BACKSTAGE), and the open movie when we leave it.
// C++ puts the game state on the root as a class, and CSS shows/hides the movies off .Airlock; CSS can't restart a
// movie though, so we watch for the class change here and restart the right one.
//   *Close shown while .Airlock (it holds on its last frame)
//   *Open  shown otherwise; .CurtainsOpening is also on the root until the open movies finish
const CURTAIN_MOVIE_PREFIXES = ["TopBarCurtains", "MinimapCurtains"];
let curtainsWasAirlock = undefined;
function UpdateCurtains() {
    const hud = $.GetContextPanel();
    const isAirlock = hud.BHasClass("Airlock");
    if (isAirlock !== curtainsWasAirlock) {
        curtainsWasAirlock = isAirlock;
        hud.SetHasClass("CurtainsOpening", !isAirlock);
        for (const prefix of CURTAIN_MOVIE_PREFIXES) {
            const movie = hud.FindChildInLayoutFile(prefix + (isAirlock ? "Close" : "Open"));
            if (movie) {
                movie.Stop(); // rewind to the first frame
                movie.Play();
            }
        }
    }
    $.Schedule(0.1, UpdateCurtains);
}
function InitCurtains() {
    const hud = $.GetContextPanel();
    for (const prefix of CURTAIN_MOVIE_PREFIXES) {
        const openMovie = hud.FindChildInLayoutFile(prefix + "Open");
        const closeMovie = hud.FindChildInLayoutFile(prefix + "Close");
        openMovie?.SetRepeat(false);
        closeMovie?.SetRepeat(false);
        if (openMovie)
            $.RegisterEventHandler("MoviePlayerPlaybackEnded", openMovie, () => hud.RemoveClass("CurtainsOpening"));
    }
    UpdateCurtains();
}
InitCurtains();
//# sourceMappingURL=data:application/json;base64,eyJ2ZXJzaW9uIjozLCJmaWxlIjoiZG90YV9odWRfZGFya19jYXJuaXZhbF9nYW1lX21vZGVfaHVkLmpzIiwic291cmNlUm9vdCI6IiIsInNvdXJjZXMiOlsiLi4vLi4vLi4vLi4vLi4vLi4vZG90YV9hZGRvbnMvZGFya19jYXJuaXZhbC9wYW5vcmFtYS9zY3JpcHRzL2h1ZC9kb3RhX2h1ZF9kYXJrX2Nhcm5pdmFsX2dhbWVfbW9kZV9odWQudHMiXSwibmFtZXMiOltdLCJtYXBwaW5ncyI6IjtBQUFBLDRDQUE0QztBQXFCNUMsTUFBTSx5QkFBMEIsU0FBUSxpQkFBaUI7SUFFcEM7SUFBcEIsWUFBb0IsU0FBaUI7UUFFcEMsS0FBSyxDQUFFLEdBQUcsRUFBRSxDQUFDLENBQUMsQ0FBQyxhQUFhLENBQUUsU0FBUyxDQUFFLENBQUUsQ0FBQztRQUZ6QixjQUFTLEdBQVQsU0FBUyxDQUFRO0lBR3JDLENBQUM7Q0FDRDtBQVFELFNBQVMsZ0JBQWdCLENBQUUsU0FBa0IsRUFBRSxFQUFVLEVBQUUsT0FBZTtJQUV0RSxJQUFJLEdBQUcsR0FBRyxDQUFDLENBQUMsV0FBVyxDQUFDLE9BQU8sRUFBRSxTQUFTLEVBQUUsRUFBRSxDQUFDLENBQUM7SUFDaEQsR0FBRyxDQUFDLGtCQUFrQixDQUFDLFlBQVksQ0FBQyxDQUFDO0lBQ3JDLEdBQUcsQ0FBQywwQkFBMEIsQ0FBQyxVQUFVLEVBQUUsT0FBTyxDQUFDLENBQUM7SUFDcEQsR0FBRyxDQUFDLG9CQUFvQixDQUFDLGNBQWMsRUFBRSxDQUFDLENBQUMsQ0FBQztJQUM1QyxHQUFHLENBQUMsb0JBQW9CLENBQUMsWUFBWSxFQUFFLENBQUMsQ0FBQyxDQUFDO0lBQzFDLE9BQU8sR0FBRyxDQUFDO0FBQ2YsQ0FBQztBQUVELFNBQVMsa0JBQWtCLENBQUUsR0FBeUIsRUFBRSxHQUFZLEVBQUUsTUFBMEI7SUFFNUYsR0FBRyxDQUFDLE9BQU8sQ0FBQyxJQUFJLENBQUUsSUFBSSxpQkFBaUIsQ0FBRSxHQUFHLEVBQUUsUUFBUSxDQUFDLENBQUMsQ0FBQztJQUN6RCxHQUFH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