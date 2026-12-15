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
        // Enumerator count: 10
        // Alignment: 4
        // Size: 0x_
        enum class EDarkCarnivalEventNPCResponseResult : std::uint32_t
        {
            EFunhouseEventNPCResponseResult_Success = 0x0,
            EFunhouseEventNPCResponseResult_NotFound = 0x1,
            EFunhouseEventNPCResponseResult_OutOfStock = 0x2,
            EFunhouseEventNPCResponseResult_AlreadyResolved = 0x3,
            EFunhouseEventNPCResponseResult_NotEnoughGold = 0x4,
            EFunhouseEventNPCResponseResult_NotEnoughTickets = 0x5,
            EFunhouseEventNPCResponseResult_Dismiss = 0x6,
            EFunhouseEventNPCResponseResult_InventoryFull = 0x7,
            EFunhouseEventNPCResponseResult_InvalidItem = 0x8,
            EFunhouseEventNPCResponseResult_NoMaxLives = 0x9,
        };
    };
};
