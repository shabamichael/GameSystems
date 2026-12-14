#include <SDL3/SDL.h>       /* All SDL App's need this */
#include <SDL3/SDL_main.h>
#include <iostream>
#include <stdio.h>
#include <cstdio>
#include <SDL3/SDL_render.h>


int main(int argc, char* argv[])
{

    (void)argc;
    (void)argv;

    const char* title = "SDL Starter";
    const int width = 960;
    const int height = 540;

    printf("Initializing SDL.\n");

    //1. Initialize the required SDL subsystems.
    if(!SDL_Init(SDL_INIT_VIDEO)){     /* Initialize defaults, Video */
        printf("Could not initialize SDL: %s.\n",SDL_GetError());
        std::cout  << "SDL initialization failed: "
                   << SDL_GetError();
    return 1; // if it could not initialize a subsystem
    }

    printf("SDL initialized.\n");


    SDL_Window* window = nullptr;
    SDL_Renderer* renderer = nullptr;

    // Create an application window with the following settings:
    if(!SDL_CreateWindowAndRenderer(title, width, height, SDL_WINDOW_RESIZABLE, &window, &renderer)){
        std::fprintf(stderr, "Windows or renderer failed: %s\n", SDL_GetError());
        return 1;
    }

    if(renderer){
        SDL_DestroyRenderer(renderer);
    }

     // Close and destroy the window
    if (window){
        SDL_DestroyWindow(window);
    }

    // Do game logic, present a frame, etc.


    // Clean up
    SDL_Quit();


    return 0;
}
