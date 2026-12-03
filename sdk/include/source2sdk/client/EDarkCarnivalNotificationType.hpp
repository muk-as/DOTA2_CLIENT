#pragma once

#include "source2sdk/source2gen/source2gen.hpp"
#include <cstddef>
#include <cstdint>

// /////////////////////////////////////////////////////////////
// Module: client
// Created using source2gen - github.com/neverlosecc/source2gen
// /////////////////////////////////////////////////////////////

namespace source2sdk
{
    namespace client
    {
        // Enumerator count: 24
        // Alignment: 4
        // Size: 0x_
        enum class EDarkCarnivalNotificationType : std::uint32_t
        {
            EDarkCarnivalNotificationType_RoundStarting = 0x0,
            EDarkCarnivalNotificationType_TimeRemaining = 0x1,
            EDarkCarnivalNotificationType_AirlockOpen = 0x2,
            EDarkCarnivalNotificationType_RoundComplete = 0x3,
            EDarkCarnivalNotificationType_EliteSpawned = 0x4,
            EDarkCarnivalNotificationType_PlayerBattleStart = 0x5,
            EDarkCarnivalNotificationType_HeroCannonballStart = 0x6,
            EDarkCarnivalNotificationType_MysteryBoxStart = 0x7,
            EDarkCarnivalNotificationType_UnicycleRaceOnYourMarks = 0x8,
            EDarkCarnivalNotificationType_UnicycleRaceGetSet = 0x9,
            EDarkCarnivalNotificationType_UnicycleRaceGo = 0xa,
            EDarkCarnivalNotificationType_Countdown = 0xb,
            EDarkCarnivalNotificationType_TimeUp = 0xc,
            EDarkCarnivalNotificationType_LastLife = 0xd,
            EDarkCarnivalNotificationType_UnicycleRaceRideBackstage = 0xe,
            EDarkCarnivalNotificationType_OptionalObjectiveStarted = 0xf,
            EDarkCarnivalNotificationType_OptionalObjectiveCompleted = 0x10,
            EDarkCarnivalNotificationType_OptionalObjectiveFailed = 0x11,
            EDarkCarnivalNotificationType_MysteryBoxRemember = 0x12,
            EDarkCarnivalNotificationType_HoldoutBegin = 0x13,
            EDarkCarnivalNotificationType_TeamWipe = 0x14,
            EDarkCarnivalNotificationType_RollingGlobeReady = 0x15,
            EDarkCarnivalNotificationType_RollingGlobeRoll = 0x16,
            EDarkCarnivalNotificationType_TightRopeStart = 0x17,
        };
    };
};
