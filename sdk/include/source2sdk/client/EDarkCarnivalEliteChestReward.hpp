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
        // Enumerator count: 8
        // Alignment: 4
        // Size: 0x_
        enum class EDarkCarnivalEliteChestReward : std::uint32_t
        {
            // MPropertySuppressEnumerator
            EDarkCarnivalEliteChestReward_Invalid = 0xffffffff,
            EDarkCarnivalEliteChestReward_Affixes = 0x0,
            EDarkCarnivalEliteChestReward_Lives = 0x1,
            EDarkCarnivalEliteChestReward_Gold = 0x2,
            EDarkCarnivalEliteChestReward_Tome = 0x3,
            EDarkCarnivalEliteChestReward_GoldAndAffix = 0x4,
            EDarkCarnivalEliteChestReward_GoldAndLife = 0x5,
            // MPropertySuppressEnumerator
            EDarkCarnivalEliteChestReward_Count = 0x6,
        };
    };
};
