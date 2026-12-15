# Portable release packaging

The release workflow must test the full runtime closure, not only successful compilation.

## Platform packaging contract

- **macOS arm64:** bundle private Homebrew dylib dependencies for both the game and launcher, reject unresolved install names, verify the signed app, and publish a Finder-mountable DMG containing the `.app`.
- **Windows x64:** stage the vcpkg runtime DLLs and matching MSVC CRT, then inspect the imports of both executables and every staged DLL before zipping.
- **Linux x64:** recursively bundle non-glibc ELF dependencies, patch relocatable runpaths, audit every ELF file, and build a real AppImage with an AppRun entry point.

The archive must preserve the launcher, game executable, and runtime libraries together. A CI pass should include the package and dependency-audit steps for each platform; cancellation before those steps is not a packaging pass.

The pull-request workflow must execute the dependency audit and archive-generation steps for all three operating systems before this checklist is considered satisfied.
