# GeometryUtility.pro — Qt qmake project file for the shared library.
#
# FIX for: undefined reference to `_imp___ZN2sy5ColorC1Ev'
# ─────────────────────────────────────────────────────────
# GEOMETRYUTILITY_LIBRARY must appear in DEFINES when building the DLL.
# qmake adds it automatically because we set TEMPLATE = lib + CONFIG += shared_and_static
# (or just "lib").  The macro causes SY_EXPORT in SyGlobal.h to expand to
# __declspec(dllexport), which populates the DLL's export table.
#
# Consumer .pro files must NOT define GEOMETRYUTILITY_LIBRARY; they will get
# the __declspec(dllimport) path automatically and must add:
#   LIBS += -L$$PWD/../GeometryUtility -lGeometryUtility
#   INCLUDEPATH += $$PWD/../GeometryUtility/Engine

TEMPLATE = lib
TARGET   = GeometryUtility
CONFIG  += c++17

# ── Key line: define the export macro so SY_EXPORT → dllexport ──────────────
DEFINES += GEOMETRYUTILITY_LIBRARY

HEADERS += \
    Engine/SyGlobal.h   \
    Engine/SyColor.h    \
    Engine/SyLayer.h

SOURCES += \
    Engine/SyColor.cpp  \
    Engine/SyLayer.cpp
