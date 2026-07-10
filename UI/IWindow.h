#pragma once
#include <string>

class IWindow
{
public:
    virtual ~IWindow() = default;

    virtual void Render() = 0;
    virtual const char* GetName() const = 0;

    bool& IsOpen() { return m_open; }

protected:
    bool m_open = true;
};