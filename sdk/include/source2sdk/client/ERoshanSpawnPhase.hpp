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
        enum class ERoshanSpawnPhase : std::uint32_t
        {
            ROSHAN_SPAWN_PHASE_ALIVE = 0x0,
            ROSHAN_SPAWN_PHASE_BASE_TIMER = 0x1,
            ROSHAN_SPAWN_PHASE_VARIABLE_TIMER = 0x2,
            ROSHAN_SPAWN_PHASE_AEGIS_HELD = 0x3,
        };
    };
};
