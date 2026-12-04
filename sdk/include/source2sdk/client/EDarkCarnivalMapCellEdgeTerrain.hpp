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
        // Enumerator count: 4
        // Alignment: 1
        // Size: 0x_
        enum class EDarkCarnivalMapCellEdgeTerrain : std::uint8_t
        {
            EDarkCarnivalMapCellEdgeTerrain_Unused = 0x0,
            EDarkCarnivalMapCellEdgeTerrain_OutOfBounds = 0x1,
            EDarkCarnivalMapCellEdgeTerrain_LowGround = 0x2,
            EDarkCarnivalMapCellEdgeTerrain_Fence = 0x3,
        };
    };
};
