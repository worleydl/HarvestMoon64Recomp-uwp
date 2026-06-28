#include <Windows.h>
#include "SDL2/SDL.h"

#include "../include/zelda_debug.h"

extern "C" __declspec(dllimport) void* uwp_GetWindowReference();

int bootstrap(int argc, char** argv)
{
    uwp_GetWindowReference(); // Call to init reference for gfx thread

    return SDL_main(argc, argv);
}

int CALLBACK WinMain(HINSTANCE, HINSTANCE, LPSTR argv, int argc)
{
    // unsure of cause but access violation without this reference
    auto warps = zelda64::game_warps;

    return SDL_WinRTRunApp(bootstrap, NULL);
}
