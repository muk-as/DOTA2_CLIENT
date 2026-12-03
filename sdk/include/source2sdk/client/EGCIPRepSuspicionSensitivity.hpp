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
        // Enumerator count: 3
        // Alignment: 4
        // Size: 0x_
        enum class EGCIPRepSuspicionSensitivity : std::uint32_t
        {
            k_EGCIPRepSuspicionSensitivity_Low = 0x1,
            k_EGCIPRepSuspicionSensitivity_Medium = 0x2,
            k_EGCIPRepSuspicionSensitivity_High = 0x3,
        };
    };
};
