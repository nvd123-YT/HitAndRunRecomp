# The Simpsons: Hit & Run — Static Recompilation

An experimental static recompilation of the Xbox release of **The Simpsons: Hit & Run**,
built on the [xboxrecomp](../xboxrecomp) toolkit.

> **Status: in development.** The game boots and reaches engine/audio initialisation
> but is **not yet playable**. Do not expect a working release yet.

## What this is

The Xbox `default.xbe` is lifted to portable C, then compiled natively for the host.
No Xbox emulator is used at runtime; each guest function becomes a native function.

## Layout

| Path | Purpose |
|------|---------|
| `src/main.c` | Windows entry point (XBE load, window, crash reporting) |
| `src/main_posix.c` | macOS/Linux entry point |
| `src/recomp_manual.c` | Hand-written overrides and indirect-call diagnostics |
| `src/recomp/gen/` | **Generated** recompiled code (not committed) |
| `config/runtime_seeds.json` | Runtime seeds used by the recompiler |
| `CMakeLists.txt` | Native build |

## Building

The generated sources in `src/recomp/gen/` are produced from a legally-owned copy of
the game by the recompiler pipeline and are **not** distributed in this repository.

```sh
# 1. Prepare the toolkit next to this repo
#    (xboxrecomp checked out at ../xboxrecomp)

# 2. Generate src/recomp/gen/ from your own default.xbe using the
#    xboxrecomp pipeline.

# 3. Configure and build
cmake -S . -B build -DCMAKE_BUILD_TYPE=Release
cmake --build build --parallel
```

The launcher effort will automate step 2 so users only supply their own game files.

## Legal

You must own a copy of the game. This repository contains no game code, assets, XBE,
or disc image. Generated code is produced locally from your own copy and is not
committed.
