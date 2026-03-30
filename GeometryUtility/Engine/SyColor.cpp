// SyColor.cpp — out-of-line definitions for sy::Color.
//
// GEOMETRYUTILITY_LIBRARY **must** be defined on the compiler command line when
// compiling this translation unit (and all other .cpp files belonging to the
// shared library).  That causes SY_EXPORT (defined in SyGlobal.h) to expand to
// __declspec(dllexport) on Windows, placing every decorated symbol into the
// DLL's export table and generating the matching import-library (.lib/.dll.a)
// entry that downstream consumers link against.
//
// If this define is missing the build still compiles, but the symbols are
// tagged __declspec(dllimport) even inside the library itself, which produces
// an empty export table and the linker error:
//   undefined reference to `_imp___ZN2sy5ColorC1Ev'

#include "SyColor.h"

namespace sy {

Color::Color()
    : m_r(0.0f), m_g(0.0f), m_b(0.0f), m_a(1.0f)
{
}

Color::Color(float r, float g, float b, float a)
    : m_r(r), m_g(g), m_b(b), m_a(a)
{
}

Color::Color(const Color &other)
    : m_r(other.m_r), m_g(other.m_g), m_b(other.m_b), m_a(other.m_a)
{
}

Color &Color::operator=(const Color &other)
{
    if (this != &other) {
        m_r = other.m_r;
        m_g = other.m_g;
        m_b = other.m_b;
        m_a = other.m_a;
    }
    return *this;
}

Color::~Color() = default;

bool Color::operator==(const Color &other) const
{
    return m_r == other.m_r && m_g == other.m_g
        && m_b == other.m_b && m_a == other.m_a;
}

bool Color::operator!=(const Color &other) const
{
    return !(*this == other);
}

} // namespace sy
