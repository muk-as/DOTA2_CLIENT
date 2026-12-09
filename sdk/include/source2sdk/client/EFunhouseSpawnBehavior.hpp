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
        enum class EFunhouseSpawnBehavior : std::uint32_t
        {
            EFunhouseSpawnNearest = 0x0,
            EFunhouseSpawnFarthest = 0x1,
            EFunhouseSpawnRandom = 0x2,
            EFunhouseSpawnAwayFromExit = 0x3,
            EFunhouseSpawnCenterOfRoom = 0x4,
            EFunhouseSpawnAwayFromEntrance = 0x5,
        };
    };
};
