cmake_minimum_required(VERSION 3.20)

project(simpsons_hit_and_run_recomp C)

set(CMAKE_C_STANDARD 11)
set(CMAKE_C_STANDARD_REQUIRED ON)

# Toolkit location: a sibling checkout (../xboxrecomp) in developer trees,
# else the vendored submodule (./xboxrecomp, fork nvd123-YT/xboxrecomp).
if(EXISTS "${CMAKE_CURRENT_SOURCE_DIR}/../xboxrecomp/CMakeLists.txt")
    set(XBOXRECOMP_DEFAULT_DIR "${CMAKE_CURRENT_SOURCE_DIR}/../xboxrecomp")
else()
    set(XBOXRECOMP_DEFAULT_DIR "${CMAKE_CURRENT_SOURCE_DIR}/xboxrecomp")
endif()
set(XBOXRECOMP_DIR
    "${XBOXRECOMP_DEFAULT_DIR}"
    CACHE PATH "Path to the XboxRecomp toolkit")

set(XBOXRECOMP_BUILD_TESTS OFF CACHE BOOL
    "Disable toolkit tests in the game build" FORCE)

add_subdirectory(
    "${XBOXRECOMP_DIR}"
    "${CMAKE_BINARY_DIR}/xboxrecomp"
)

file(GLOB RECOMP_GEN_SOURCES CONFIGURE_DEPENDS
    "${CMAKE_CURRENT_SOURCE_DIR}/src/recomp/gen/*.c"
)

if(WIN32)
    set(GAME_MAIN src/main.c)
else()
    set(GAME_MAIN src/main_posix.c)
endif()

add_executable(${PROJECT_NAME}
    ${GAME_MAIN}
    src/recomp_manual.c
    ${RECOMP_GEN_SOURCES}
)

target_link_libraries(${PROJECT_NAME} PRIVATE xboxrecomp)

target_include_directories(${PROJECT_NAME} PRIVATE
    "${CMAKE_CURRENT_SOURCE_DIR}/src"
    "${CMAKE_CURRENT_SOURCE_DIR}/src/recomp/gen"
    "${XBOXRECOMP_DIR}/include"
)

if(WIN32)
    target_link_libraries(${PROJECT_NAME} PRIVATE
        d3d11
        dxgi
        dxguid
        dbghelp
        winmm
    )
else()
    target_link_libraries(${PROJECT_NAME} PRIVATE m)
endif()
