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
        enum class EDarkCarnivalOptionalObjectiveState : std::uint32_t
        {
            EDarkCarnivalOptionalObjectiveState_None = 0x0,
            EDarkCarnivalOptionalObjectiveState_Ongoing = 0x1,
            EDarkCarnivalOptionalObjectiveState_Success = 0x2,
            EDarkCarnivalOptionalObjectiveState_Failure = 0x3,
        };
    };
};
