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
        // Alignment: 4
        // Size: 0x_
        enum class ChoreoAnimationLayerType_t : std::uint32_t
        {
            // MPropertyFriendlyName "Base"
            eBase = 0x0,
            // MPropertyFriendlyName "Overlay"
            eOverlay = 0x1,
            // MPropertyFriendlyName "Additive"
            eAdditive = 0x2,
            // MPropertyFriendlyName "ModelSpace"
            eModelSpace = 0x3,
        };
    };
};
