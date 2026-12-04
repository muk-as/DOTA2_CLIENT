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
        enum class DamageEventCategory_t : std::uint32_t
        {
            // MPropertyFriendlyName "NPC"
            DAMAGE_EVENT_CATEGORY_NPC = 0x0,
            // MPropertyFriendlyName "Player"
            DAMAGE_EVENT_CATEGORY_PLAYER = 0x1,
            // MPropertyFriendlyName "Prop"
            DAMAGE_EVENT_CATEGORY_PROP = 0x2,
            // MPropertyFriendlyName "Other"
            DAMAGE_EVENT_CATEGORY_OTHER = 0x3,
            // MPropertySuppressEnumerator
            DAMAGE_EVENT_CATEGORY_COUNT = 0x4,
        };
    };
};
