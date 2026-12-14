cmake_minimum_required(VERSION 3.20)

project(simpsons_hit_and_run_recomp C)

set(CMAKE_C_STANDARD 11)
set(CMAKE_C_STANDARD_REQUIRED ON)

# No FMA contraction: the executor's transform/clip/interpreter math
# must round like the NV2A's separate mul/add operations. Contracted
# FMA (newer clangs at -O3) changed rounding in the vertex pipeline
# enough to smear ground textures at grazing angles in CI builds
# while local builds stayed clean.
if(MSVC)
    add_compile_options(/fp:strict)
elseif(CMAKE_C_COMPILER_ID MATCHES "Clang|GNU")
    add_compile_options(-ffp-contract=off)
endif()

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

if(MSVC)
    # Generated TUs are 1.5-2.6 MB of huge guest functions: MSVC /O2's
    # optimizer blows up on them (Windows CI build ran for hours
    # while Linux/gcc finished in minutes). /O1 keeps nearly all of
    # the runtime speed at a fraction of the compile cost; /bigobj
    # for the object size. Toolkit/manual TUs keep /O2.
    set_source_files_properties(${RECOMP_GEN_SOURCES} PROPERTIES
        COMPILE_OPTIONS "/O1;/bigobj")
endif()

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
    # GUI subsystem: double-clicking the exe must not open a console.
    set_target_properties(${PROJECT_NAME} PROPERTIES WIN32_EXECUTABLE TRUE)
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
