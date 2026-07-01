#pragma once
#include <Windows.h>
#include "Utils/ProcessManager.hpp"

namespace Offset
{
    inline DWORD EntityList;
    inline DWORD Matrix;
    inline DWORD ViewAngle;
    inline DWORD LocalPlayerController;
    inline DWORD LocalPlayerPawn;

    struct
    {
        DWORD Health = 0x34C;
        DWORD TeamID = 0x3EB;
        DWORD IsAlive = 0x354;
        DWORD PlayerPawn = 0x90C;
    } Entity;

    struct
    {
        DWORD Pos = 0x1390;
        DWORD MaxHealth = 0x348;
        DWORD CurrentHealth = 0x34C;
        DWORD GameSceneNode = 0x330;
        DWORD BoneArray = 0x80;
        DWORD angEyeAngles = 0x3320;
        DWORD vecLastClipCameraPos = 0x1274;
    } Pawn;

    namespace Signatures
    {
        const std::string EntityList = "48 8B 0D ?? ?? ?? ?? 48 89 7C 24 ?? 8B FA C1";
        const std::string LocalPlayerController = "48 8B 05 ?? ?? ?? ?? 48 85 C0 74 4F";
        const std::string ViewAngles = "48 8B 0D ?? ?? ?? ?? 48 8B 01 48 FF 60 30";
        const std::string ViewMatrix = "48 8D 0D ?? ?? ?? ?? 48 C1 E0 06";
        const std::string LocalPlayerPawn = "48 8D 05 ?? ?? ?? ?? C3 CC CC CC CC CC CC CC CC 48 83 EC ?? 8B 0D";
    }

    bool UpdateOffsets();
}