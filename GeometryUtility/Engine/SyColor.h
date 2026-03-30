#pragma once

#include "SyGlobal.h"

namespace sy {

// Color — RGBA colour value used throughout the geometry engine.
//
// IMPORTANT: every public symbol in this class is decorated with SY_EXPORT so
// that the Windows linker emits the correct __declspec(dllexport) stubs when
// building the shared library and __declspec(dllimport) stubs for consumers.
// Omitting SY_EXPORT on *any* out-of-line definition (especially constructors
// and destructors) is what produces the
//   "undefined reference to `_imp___ZN2sy5ColorC1Ev'"
// link error.
class SY_EXPORT Color
{
public:
    Color();
    Color(float r, float g, float b, float a = 1.0f);
    Color(const Color &other);
    Color &operator=(const Color &other);
    ~Color();

    float r() const { return m_r; }
    float g() const { return m_g; }
    float b() const { return m_b; }
    float a() const { return m_a; }

    void setR(float r) { m_r = r; }
    void setG(float g) { m_g = g; }
    void setB(float b) { m_b = b; }
    void setA(float a) { m_a = a; }

    bool operator==(const Color &other) const;
    bool operator!=(const Color &other) const;

private:
    float m_r = 0.0f;
    float m_g = 0.0f;
    float m_b = 0.0f;
    float m_a = 1.0f;
};

} // namespace sy
