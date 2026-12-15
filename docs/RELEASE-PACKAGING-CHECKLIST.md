# Release packaging checklist

- Windows x64: include the vcpkg runtime DLLs and MSVC CRT, then recursively audit every PE import.
- macOS arm64: stage private dylibs, verify the signed app, and create and verify a DMG containing the `.app`.
- Linux x64: recursively bundle non-glibc ELF dependencies, patch runpaths, audit every ELF object, and create a runnable AppImage.

A platform is not considered packaged successfully until the dependency audit and archive smoke test both pass.
