#pragma once

// SyGlobal.h — centralised DLL export/import macro for the GeometryUtility library.
//
// Root cause of the linker error
// ────────────────────────────────
// The mangled symbol  _imp___ZN2sy5ColorC1Ev  carries the Windows `_imp_` prefix,
// which means the *consumer* of the library compiled Color's declaration with
// __declspec(dllimport).  That is correct behaviour.  The error fires when:
//
//   1. The import library (.lib / .dll.a) is not passed to the linker, OR
//   2. The *library itself* was also compiled with dllimport instead of dllexport
//      (e.g. GEOMETRYUTILITY_LIBRARY was never defined when building the .dll),
//      so no exported symbol exists in the .dll to match the .lib stub.
//
// Fix: define GEOMETRYUTILITY_LIBRARY as a preprocessor macro when building the
// shared library (add it to the compiler command line / CMake target_compile_definitions
// or Qt .pro DEFINES).  Consumers must NOT define it; they automatically get the
// dllimport path below.

#if defined(_WIN32) || defined(__CYGWIN__)
#  if defined(GEOMETRYUTILITY_LIBRARY)
#    define SY_EXPORT __declspec(dllexport)
#  else
#    define SY_EXPORT __declspec(dllimport)
#  endif
#else
// GCC / Clang visibility attribute (no-op on non-Windows for public symbols)
#  if defined(GEOMETRYUTILITY_LIBRARY)
#    define SY_EXPORT __attribute__((visibility("default")))
#  else
#    define SY_EXPORT
#  endif
#endif
