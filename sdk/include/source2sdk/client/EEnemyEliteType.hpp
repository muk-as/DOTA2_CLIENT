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
        // Enumerator count: 22
        // Alignment: 4
        // Size: 0x_
        enum class EEnemyEliteType : std::uint32_t
        {
            EEnemyEliteType_Invalid = 0xffffffff,
            EEnemyEliteType_ExtraStrong = 0x0,
            EEnemyEliteType_ExtraFast = 0x1,
            EEnemyEliteType_Shock = 0x2,
            EEnemyEliteType_Burning = 0x3,
            EEnemyEliteType_Freezing = 0x4,
            EEnemyEliteType_Meteoric = 0x5,
            EEnemyEliteType_Flicker = 0x6,
            EEnemyEliteType_Bulwark = 0x7,
            EEnemyEliteType_Shell = 0x8,
            EEnemyEliteType_Swarm = 0x9,
            EEnemyEliteType_Disable = 0xa,
            EEnemyEliteType_Frenzy = 0xb,
            EEnemyEliteType_Revival = 0xc,
            EEnemyEliteType_Decay = 0xd,
            EEnemyEliteType_Glimmer = 0xe,
            EEnemyEliteType_Clumsy = 0xf,
            EEnemyEliteType_Explosive = 0x10,
            EEnemyEliteType_Drunk = 0x11,
            EEnemyEliteType_Stone = 0x12,
            EEnemyEliteType_Unstable = 0x13,
            EEnemyEliteType_Count = 0x14,
        };
    };
};
