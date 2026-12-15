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
        // Enumerator count: 14
        // Alignment: 4
        // Size: 0x_
        enum class EDarkCarnivalMapPieceRole : std::uint32_t
        {
            EDarkCarnivalMapPieceRole_None = 0x0,
            EDarkCarnivalMapPieceRole_Border = 0x1,
            EDarkCarnivalMapPieceRole_Arena = 0x2,
            EDarkCarnivalMapPieceRole_Gate = 0x3,
            EDarkCarnivalMapPieceRole_Airlock = 0x4,
            EDarkCarnivalMapPieceRole_Expansion = 0x5,
            EDarkCarnivalMapPieceRole_RoshanCloset = 0x6,
            EDarkCarnivalMapPieceRole_Special = 0x7,
            EDarkCarnivalMapPieceRole_RoomEntranceDoor = 0x8,
            EDarkCarnivalMapPieceRole_RoomExitDoor = 0x9,
            EDarkCarnivalMapPieceRole_Path = 0xa,
            EDarkCarnivalMapPieceRole_PathFill = 0xb,
            EDarkCarnivalMapPieceRole_Fence = 0xc,
            EDarkCarnivalMapPieceRole_StartRoom = 0xd,
        };
    };
};
