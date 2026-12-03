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
        enum class EFunhouseGameState : std::uint32_t
        {
            EGameState_Invalid = 0xffffffff,
            EGameState_RoundSetup = 0x0,
            EGameState_Round = 0x1,
            EGameState_RoundComplete = 0x2,
            EGameState_Airlock = 0x3,
            EGameState_Max = 0x4,
        };
    };
};
