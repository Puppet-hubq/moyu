#include "SyLayer.h"

namespace sy {

SyLayer::SyLayer()
    : m_name(), m_color(), m_visible(true), m_locked(false)
{
}

SyLayer::SyLayer(const std::string &name, const Color &color)
    : m_name(name), m_color(color), m_visible(true), m_locked(false)
{
}

SyLayer::SyLayer(const SyLayer &other)
    : m_name(other.m_name)
    , m_color(other.m_color)
    , m_visible(other.m_visible)
    , m_locked(other.m_locked)
{
}

SyLayer &SyLayer::operator=(const SyLayer &other)
{
    if (this != &other) {
        m_name    = other.m_name;
        m_color   = other.m_color;
        m_visible = other.m_visible;
        m_locked  = other.m_locked;
    }
    return *this;
}

SyLayer::~SyLayer() = default;

} // namespace sy
