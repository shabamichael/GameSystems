#include "SDL3/SDL_error.h"
#include "SDL3/SDL_pixels.h"
#include "SDL3/SDL_timer.h"
#include "SDL3/SDL_video.h"
#include <SDL3/SDL.h> /* All SDL App's need this */
#include <SDL3/SDL_main.h>
#include <SDL3/SDL_render.h>
#include <cstdio>
#include <iostream>
#include <stdio.h>

int main(int argc, char* argv[])
{
    (void)argc;
    (void)argv;

    const char *title = "SDL3 Starter to my first SDL3 Game";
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

    //Handling and processing windows events
    bool running  = true;       //controls applications lifetime
    int exitCode = 0;

    while(running){
        SDL_Event event;
        
        //Reading events from the event queue
        while(SDL_PollEvent(&event)){       //retrieves or removes the next event from events queue
            
            
            if (event.type == SDL_EVENT_WINDOW_MINIMIZED) {
                std::cout << "Window Minimized\n";
            } 
            else if (event.type == SDL_EVENT_WINDOW_MOVED) {
                std::cout << "Window Moved\n";
            } else if (event.type == SDL_EVENT_WINDOW_MOUSE_ENTER) {
                std::cout << "Cursor Entered the Window\n";
             }
            
            if (event.type == SDL_EVENT_WINDOW_MOUSE_ENTER) {
                SDL_SetWindowTitle(window, "Mouse Inside the Window");
            } 
            else if (event.type == SDL_EVENT_WINDOW_MOUSE_LEAVE) {
                SDL_SetWindowTitle( window, "Mouse Outside the Window");
            
            if(event.type == SDL_EVENT_QUIT){  //We need to know what kind of events we're looking for 
                printf("Quit event filtered out -- try again.\n");
                running = false;
            }
        }
        if(!running)
        {
            break;
        }
        if (!SDL_SetRenderDrawColor(renderer, 20, 28, 40, SDL_ALPHA_OPAQUE) ||
            !SDL_RenderClear(renderer) || !SDL_RenderPresent(renderer)) {
          std::fprintf(stderr, "Rendering failed: %s\n", SDL_GetError());
          exitCode = 1;
          running = false;
        }
        SDL_Delay(1600);
        }
    if(renderer){
        SDL_DestroyRenderer(renderer);
    }

     // Close and destroy the window
    if (window){
        SDL_DestroyWindow(window);
    }

    // Do game logic, present a frame, etc.

    return exitCode;
    }
    // Release resource and end the application
    SDL_DestroyRenderer(renderer);
    SDL_DestroyWindow(window);

    // Clean up
    SDL_Quit();

    return exitCode;
}
