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
        enum class EDarkCarnivalEldritchSource : std::uint32_t
        {
            // MPropertyFriendlyName "Souvenir"
            EldritchSourceSouvenir = 0x0,
            // MPropertyFriendlyName "Augment"
            EldritchSourceAugment = 0x1,
            // MPropertySuppressEnumerator
            EldritchSourceCount = 0x2,
        };
    };
};
