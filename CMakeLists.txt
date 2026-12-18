cmake_minimum_required(VERSION 3.22)
project(larp_heap_telemetry LANGUAGES CXX)

set(CMAKE_CXX_STANDARD 20)
set(CMAKE_CXX_STANDARD_REQUIRED ON)

add_library(larp_telemetry STATIC
  src/vram_monitor.cpp
  src/f10_profile.cpp
  src/proton_cache.cpp
)
target_include_directories(larp_telemetry PUBLIC include)
