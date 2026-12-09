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
        // Enumerator count: 7
        // Alignment: 4
        // Size: 0x_
        enum class EDarkCarnivalLimitedTimeSlotType : std::uint32_t
        {
            EDarkCarnivalLimitedTimeSlotType_Item = 0x0,
            EDarkCarnivalLimitedTimeSlotType_Souvenir = 0x1,
            EDarkCarnivalLimitedTimeSlotType_SouvenirUpgrade = 0x2,
            EDarkCarnivalLimitedTimeSlotType_AugmentUpgrader = 0x3,
            EDarkCarnivalLimitedTimeSlotType_Shard = 0x4,
            EDarkCarnivalLimitedTimeSlotType_AugmentCleanser = 0x5,
            EDarkCarnivalLimitedTimeSlotType_MAX = 0x6,
        };
    };
};
