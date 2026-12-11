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
        // Enumerator count: 11
        // Alignment: 4
        // Size: 0x_
        enum class EDarkCarnivalAchievementCondition : std::uint32_t
        {
            EDarkCarnivalAchievementCondition_None = 0x0,
            EDarkCarnivalAchievementCondition_BeatMode = 0x1,
            EDarkCarnivalAchievementCondition_DefeatSecondForm = 0x2,
            EDarkCarnivalAchievementCondition_BeatWithoutBuyingLives = 0x3,
            EDarkCarnivalAchievementCondition_BeatWithHero = 0x4,
            EDarkCarnivalAchievementCondition_BeatWithAllRoomStars = 0x7,
            EDarkCarnivalAchievementCondition_ReachAbilityLevel = 0x8,
            EDarkCarnivalAchievementCondition_WinEggKeeperDoubleOrNothing = 0x9,
            EDarkCarnivalAchievementCondition_LastStandingInBigTopBrawl = 0xa,
            EDarkCarnivalAchievementCondition_BeatAghanim = 0xb,
            EDarkCarnivalAchievementCondition_ReachAghanim = 0xc,
        };
    };
};
