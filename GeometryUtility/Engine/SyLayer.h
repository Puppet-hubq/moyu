#pragma once

#include "SyGlobal.h"
#include "SyColor.h"

#include <string>

namespace sy {

// SyLayer — a named drawing layer that carries a display colour.
//
// Line 158 (original error site) was constructing a sy::Color member with the
// default constructor.  That resolves to _ZN2sy5ColorC1Ev at link time.  On
// Windows the linker decorates the import-stub as _imp___ZN2sy5ColorC1Ev.
// The "undefined reference" fires when the import library for GeometryUtility
// is not linked, or when the DLL was built without GEOMETRYUTILITY_LIBRARY
// defined (see SyGlobal.h for the full explanation).
class SY_EXPORT SyLayer
{
public:
    SyLayer();
    explicit SyLayer(const std::string &name, const Color &color = Color());
    SyLayer(const SyLayer &other);
    SyLayer &operator=(const SyLayer &other);
    ~SyLayer();

    const std::string &name() const { return m_name; }
    void setName(const std::string &name) { m_name = name; }

    const Color &color() const { return m_color; }
    void setColor(const Color &color) { m_color = color; }

    bool isVisible() const { return m_visible; }
    void setVisible(bool visible) { m_visible = visible; }

    bool isLocked() const { return m_locked; }
    void setLocked(bool locked) { m_locked = locked; }

private:
    std::string m_name;
    Color       m_color;   // ← default-constructs sy::Color — needs dllimport
    bool        m_visible = true;
    bool        m_locked  = false;
};

} // namespace sy
