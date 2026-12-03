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
        enum class EDarkCarnivalGameModeModifierType : std::uint32_t
        {
            ModifierTypeInvalid = 0xffffffff,
            // MPropertyFriendlyName "Blessing"
            ModifierTypeBlessing = 0x0,
            // MPropertyFriendlyName "Arcana Card"
            ModifierTypeArcanaCard = 0x1,
            // MPropertyFriendlyName "Elite"
            ModifierTypeElite = 0x2,
            // MPropertyFriendlyName "Eldritch"
            ModifierTypeEldritch = 0x3,
            // MPropertySuppressEnumerator
            ModifierTypeCount = 0x4,
        };
    };
};
