# larp

C++20 Direct3D 12 heap telemetry library and `F10`/`F9` preset inspector (`v1.3.1`) for **LarpCity (`larpcity/larp`)**—tracking descriptor heaps, streamed texture budgets, and shader caches across **NVIDIA RTX**, **AMD Radeon**, and **Linux Proton** (`VKD3D`) hosts.

<p align="center">
<img width="617" height="324" alt="images1" src="https://github.com/user-attachments/assets/8960141c-158d-4f44-841f-a60acd0f1cd4" />
<img width="1280" height="718" alt="images2" src="https://github.com/user-attachments/assets/b0d8d465-087c-49da-a254-0a6a49a912dd" />


## Descriptor Heap and F9 Pool Diagnostics
- **Live VRAM pool tracking**: classifies texture, geometry, and ray-tracing heap footprints in [`vram_monitor.cpp`](files/src/vram_monitor.cpp).
- **F10 upscaler presets**: manages DLSS, FSR, and render-scale preset bindings through [`f10_profile.cpp`](files/src/f10_profile.cpp).

<p align="center">
<img width="1280" height="717" alt="images3" src="https://github.com/user-attachments/assets/3aafe0ac-aa55-430b-aead-c0b694c57532" />

<img width="1280" height="721" alt="images4" src="https://github.com/user-attachments/assets/6a95e159-1e74-4eb6-b4c2-73cadfd08db0" />

## Proton VKD3D Cache Hygiene
1. Validates cross-driver shader pipeline archives via [`proton_cache.cpp`](files/src/proton_cache.cpp).
2. Inspect CMake library setup in [`CMakeLists.txt`](files/CMakeLists.txt).
<img width="596" height="335" alt="images5" src="https://github.com/user-attachments/assets/779fc862-2007-4651-90e0-dd4c421b1318" />
<img width="1280" height="727" alt="images6" src="https://github.com/user-attachments/assets/4850b1d0-c897-48ac-b8bb-efccc8d0f648" />
