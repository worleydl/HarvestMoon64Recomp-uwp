#include <Windows.h>
#include "SDL2/SDL.h"

extern "C" __declspec(dllimport) void* uwp_GetWindowReference();

int bootstrap(int argc, char** argv)
{
    uwp_GetWindowReference(); // Call to init reference for gfx thread

    return SDL_main(argc, argv);
}

int CALLBACK WinMain(HINSTANCE, HINSTANCE, LPSTR argv, int argc)
{
    return SDL_WinRTRunApp(bootstrap, NULL);
}
