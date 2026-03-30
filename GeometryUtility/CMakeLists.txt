cmake_minimum_required(VERSION 3.16)
project(GeometryUtility VERSION 1.0 LANGUAGES CXX)

set(CMAKE_CXX_STANDARD 17)
set(CMAKE_CXX_STANDARD_REQUIRED ON)

# Build as a shared library (DLL on Windows, .so on Linux/macOS).
add_library(GeometryUtility SHARED
    Engine/SyColor.cpp
    Engine/SyLayer.cpp
)

# ── Key line: define GEOMETRYUTILITY_LIBRARY only for this target's sources ──
# This makes SY_EXPORT expand to __declspec(dllexport) when compiling the DLL,
# so all decorated symbols appear in the export table.
# Consumers of the library get PRIVATE visibility here; they do NOT define
# GEOMETRYUTILITY_LIBRARY and therefore see __declspec(dllimport) as required.
target_compile_definitions(GeometryUtility
    PRIVATE GEOMETRYUTILITY_LIBRARY
)

target_include_directories(GeometryUtility
    PUBLIC
        $<BUILD_INTERFACE:${CMAKE_CURRENT_SOURCE_DIR}/Engine>
        $<INSTALL_INTERFACE:include/GeometryUtility>
)

# ── Install rules (optional) ─────────────────────────────────────────────────
install(TARGETS GeometryUtility
    RUNTIME DESTINATION bin       # .dll on Windows
    LIBRARY DESTINATION lib       # .so on Linux
    ARCHIVE DESTINATION lib       # .lib / .dll.a import library
)

install(FILES
    Engine/SyGlobal.h
    Engine/SyColor.h
    Engine/SyLayer.h
    DESTINATION include/GeometryUtility
)
