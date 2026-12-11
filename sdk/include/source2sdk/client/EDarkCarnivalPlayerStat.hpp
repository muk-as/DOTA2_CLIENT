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
        // Enumerator count: 12
        // Alignment: 4
        // Size: 0x_
        enum class EDarkCarnivalPlayerStat : std::uint32_t
        {
            EDarkCarnivalPlayerStat_GamesPlayed = 0x0,
            EDarkCarnivalPlayerStat_GamesBeaten = 0x1,
            EDarkCarnivalPlayerStat_SecondFormDefeats = 0x2,
            EDarkCarnivalPlayerStat_TotalKills = 0x3,
            EDarkCarnivalPlayerStat_MostKillsInRun = 0x4,
            EDarkCarnivalPlayerStat_TotalDamage = 0x5,
            EDarkCarnivalPlayerStat_MostDamageInRun = 0x6,
            EDarkCarnivalPlayerStat_MostDamageInBeatenRun = 0x7,
            EDarkCarnivalPlayerStat_HighestAbilityLevel = 0x8,
            EDarkCarnivalPlayerStat_TotalHealing = 0x9,
            EDarkCarnivalPlayerStat_TotalGoldEarned = 0xa,
            EDarkCarnivalPlayerStat_Count = 0xb,
        };
    };
};
