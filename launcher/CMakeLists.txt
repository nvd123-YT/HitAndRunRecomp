cmake_minimum_required(VERSION 3.20)
project(hr_launcher C)

set(CMAKE_C_STANDARD 11)
set(CMAKE_C_STANDARD_REQUIRED ON)

find_package(SDL2 REQUIRED)

# SDL2_ttf: system package if present, else fetch the SDL2 branch.
find_package(SDL2_ttf QUIET)
if(NOT SDL2_ttf_FOUND)
    include(FetchContent)
    FetchContent_Declare(SDL2_ttf
        GIT_REPOSITORY https://github.com/libsdl-org/SDL_ttf.git
        GIT_TAG release-2.24.0)
    # SDL_ttf's own CMake needs to find the SDL2 we already have.
    set(SDL2_DIR "${SDL2_DIR}" CACHE PATH "" FORCE)
    FetchContent_MakeAvailable(SDL2_ttf)
endif()

add_executable(hr_launcher
    src/main.c
    src/xiso.c)

target_include_directories(hr_launcher PRIVATE src)
if(TARGET SDL2_ttf::SDL2_ttf)
    target_link_libraries(hr_launcher PRIVATE SDL2::SDL2 SDL2_ttf::SDL2_ttf)
else()
    target_link_libraries(hr_launcher PRIVATE SDL2::SDL2 SDL2_ttf)
endif()

if(WIN32)
    set_target_properties(hr_launcher PROPERTIES
        OUTPUT_NAME "HitAndRunRecompLauncher"
        WIN32_EXECUTABLE TRUE)
    # GUI subsystem needs a WinMain entry: SDL2main provides it and
    # forwards to main() (SDL_MAIN_HANDLED is defined in main.c).
    if(TARGET SDL2::SDL2main)
        target_link_libraries(hr_launcher PRIVATE SDL2::SDL2main)
    else()
        target_link_libraries(hr_launcher PRIVATE SDL2main)
    endif()
endif()
