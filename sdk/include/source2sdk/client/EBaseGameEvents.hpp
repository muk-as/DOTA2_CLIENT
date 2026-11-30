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
        // Enumerator count: 16
        // Alignment: 4
        // Size: 0x_
        enum class EBaseGameEvents : std::uint32_t
        {
            GE_VDebugGameSessionIDEvent = 0xc8,
            GE_PlaceDecalEvent = 0xc9,
            GE_ClearWorldDecalsEvent = 0xca,
            GE_ClearEntityDecalsEvent = 0xcb,
            GE_ClearDecalsForEntityEvent = 0xcc,
            GE_Source1LegacyGameEventList = 0xcd,
            GE_Source1LegacyListenEvents = 0xce,
            GE_Source1LegacyGameEvent = 0xcf,
            GE_SosStartSoundEvent = 0xd0,
            GE_SosStopSoundEvent = 0xd1,
            GE_SosSetSoundEventParams = 0xd2,
            GE_SosSetLibraryStackFields = 0xd3,
            GE_SosStopSoundEventHash = 0xd4,
            GE_ClothStiffenAnimEvent = 0xd5,
            GE_ClothEffectAnimEvent = 0xd6,
            GE_MoveWorldDecalsEvent = 0xd7,
        };
    };
};
