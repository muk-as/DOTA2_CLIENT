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
        // Enumerator count: 5
        // Alignment: 4
        // Size: 0x_
        enum class EDarkCarnivalMapCellEdge : std::uint32_t
        {
            EDarkCarnivalMapCellEdge_South = 0x0,
            EDarkCarnivalMapCellEdge_East = 0x1,
            EDarkCarnivalMapCellEdge_North = 0x2,
            EDarkCarnivalMapCellEdge_West = 0x3,
            EDarkCarnivalMapCellEdge_Count = 0x4,
        };
    };
};
