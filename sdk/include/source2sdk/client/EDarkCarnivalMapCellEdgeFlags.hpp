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
        enum class EDarkCarnivalMapCellEdgeFlags : std::uint32_t
        {
            // MEnumeratorIsNotAFlag
            EDarkCarnivalMapCellEdgeFlags_None = 0x0,
            EDarkCarnivalMapCellEdgeFlags_South = 0x1,
            EDarkCarnivalMapCellEdgeFlags_East = 0x2,
            EDarkCarnivalMapCellEdgeFlags_North = 0x4,
            EDarkCarnivalMapCellEdgeFlags_West = 0x8,
            // MEnumeratorIsNotAFlag
            EDarkCarnivalMapCellEdgeFlags_All = 0xf,
        };
    };
};
