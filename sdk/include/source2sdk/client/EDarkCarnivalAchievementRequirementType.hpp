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
        // Enumerator count: 6
        // Alignment: 4
        // Size: 0x_
        enum class EDarkCarnivalAchievementRequirementType : std::uint32_t
        {
            EDarkCarnivalAchievementRequirement_Stat = 0x0,
            EDarkCarnivalAchievementRequirement_EventAction = 0x1,
            EDarkCarnivalAchievementRequirement_EventActionCollection = 0x2,
            EDarkCarnivalAchievementRequirement_AllAchievements = 0x3,
            EDarkCarnivalAchievementRequirement_SouvenirCollection = 0x4,
            EDarkCarnivalAchievementRequirement_AntiqueCollection = 0x5,
        };
    };
};
