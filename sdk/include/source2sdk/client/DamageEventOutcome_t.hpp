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
        enum class DamageEventOutcome_t : std::uint32_t
        {
            // MPropertyFriendlyName "Applied"
            DAMAGE_EVENT_OUTCOME_APPLIED = 0x0,
            // MPropertyFriendlyName "Suppressed (filter / OnTakeDamage_Modify)"
            DAMAGE_EVENT_OUTCOME_SUPPRESSED = 0x1,
            // MPropertyFriendlyName "Not taking damage"
            DAMAGE_EVENT_OUTCOME_NOT_TAKING_DAMAGE = 0x2,
            // MPropertyFriendlyName "Impact, no damage"
            DAMAGE_EVENT_OUTCOME_IMPACT_NO_DAMAGE = 0x3,
            // MPropertySuppressEnumerator
            DAMAGE_EVENT_OUTCOME_COUNT = 0x4,
        };
    };
};
