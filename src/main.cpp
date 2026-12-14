#include <SDL3/SDL.h>       /* All SDL App's need this */
#include <SDL3/SDL_main.h>
#include <iostream>
#include <stdio.h>
#include <cstdio>


int main(int argc, char* argv[])
{

    (void)argc;
    (void)argv;

    printf("Initializing SDL.\n");

    //1. Initialize the required SDL subsystems.
    if(!SDL_Init(SDL_INIT_VIDEO | SDL_INIT_TIMER)==-1){     /* Initialize defaults, Video and Audio */
        printf("Could not initialize SDL: %s.\n",SDL_GetError())
        std::cout  << "SDL initialization failed: "
                   << SDL_GetError();
    return 1;
    }

    printf("SDL initialized.\n");
    
    return 0;
}
