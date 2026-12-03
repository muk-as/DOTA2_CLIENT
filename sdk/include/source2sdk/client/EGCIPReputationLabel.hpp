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
        enum class EGCIPReputationLabel : std::uint32_t
        {
            k_EGCIPReputationLabel_BadActor = 0x1,
            k_EGCIPReputationLabel_Bot = 0x2,
            k_EGCIPReputationLabel_Cheater = 0x3,
            k_EGCIPReputationLabel_Fraud = 0x4,
            k_EGCIPReputationLabel_BadGameserver = 0x5,
        };
    };
};
