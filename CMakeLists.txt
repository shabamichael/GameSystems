

cmake_minimum_required(VERSION 3.28)

project(GameSystems LANGUAGES C CXX)

set(CMAKE_CXX_STANDARD 23)
set(CMAKE_CXX_STANDARD_REQUIRED ON)
set(CMAKE_CXX_EXTENSIONS OFF)

# Generate compilation database for IntelliSense
set(CMAKE_EXPORT_COMPILE_COMMANDS ON)



set(CMAKE_RUNTIME_OUTPUT_DIRECTORY
    "${CMAKE_BINARY_DIR}/bin/$<CONFIG>"
)

set(CMAKE_LIBRARY_OUTPUT_DIRECTORY
    "${CMAKE_BINARY_DIR}/bin/$<CONFIG>"
)

set(SDL_TESTS OFF CACHE BOOL "Build SDL tests")
set(SDL_EXAMPLES OFF CACHE BOOL "Build SDL examples")

set(SDL_X11_XCURSOR ON CACHE BOOL "Enable SDL3 X11 cursor support")
set(SDL_X11_XINPUT ON CACHE BOOL "Enable SDL3 X11 input support")
set(SDL_X11_XFIXES ON CACHE BOOL "Enable SDL3 X11 fixes support")
set(SDL_X11_XRANDR ON CACHE BOOL "Enable SDL3 X11 RandR support")
set(SDL_X11_XSCRNSAVER ON CACHE BOOL "Enable SDL3 X11 screen saver support")
set(SDL_X11_XTEST ON CACHE BOOL "Enable SDL3 X11 test support")
set(SDL_X11_XRANDR ON CACHE BOOL "Enable XRandR support" FORCE)


add_subdirectory(
    "${PROJECT_SOURCE_DIR}/third_party/include/SDL3-3.4.22"
    "${CMAKE_BINARY_DIR}/third_party/SDL3"
    EXCLUDE_FROM_ALL
)

# Application executable
add_executable(sdl3-starter src/main.cpp)

target_link_libraries(sdl3-starter 
    PRIVATE 
    SDL3::SDL3
)

# Include directories
target_include_directories(sdl3-starter 
    PRIVATE
        ${PROJECT_SOURCE_DIR}/third_party/include
)

# Compiler warnings
target_compile_options(sdl3-starter
    PRIVATE
        -Wall
        -Wextra
        -Wpedantic
)
