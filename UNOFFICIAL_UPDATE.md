# Unofficial update for Skyrim 1.7.104

This fork contains the source adaptation used for the separate FP Camera Settle SKSE plugin update. The original mod and its assets belong to TheShinyHaxorus / DCC Studios. The author gave permission to publish the unofficial update and may release an official update later.

The port adapts the code to CommonLibSSE-NG 8.1.0, including Address Library v5 metadata and updated camera/runtime APIs. The camera behavior and default INI were not intentionally changed. The distributed patch replaces only `SKSE/Plugins/FPCameraSettle.dll`; users need the original mod for its remaining files.

This source snapshot has plugin version 1.0.2. The public package name **Unofficial Update - FP Camera Settle** and package version 1.0.5 are planned separately; this repository snapshot is not evidence that a 1.0.5 binary was built or tested.

Build with the repository's CMake project using CommonLibSSE-NG 8.1.0. After `git submodule update --init`, run `git -C extern/CommonLibSSE fetch origin v8.1.0` and `git -C extern/CommonLibSSE checkout v8.1.0`. The included `src/SimpleIni.h` is Brodie Thiesfield's SimpleIni 4.28 under the MIT license. See [CREDITS.md](CREDITS.md) and [LICENSE](LICENSE).
