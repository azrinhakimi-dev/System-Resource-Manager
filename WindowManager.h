#pragma once
#include <vector>
#include <memory>
#include "IWindow.h"

class WindowManager
{
public:
    template<typename T, typename... Args>
    T* Add(Args&&... args)
    {
        auto win = std::make_unique<T>(std::forward<Args>(args)...);
        T* ptr = win.get();
        m_windows.push_back(std::move(win));
        return ptr;
    }

    void RenderAll()
    {
        for (auto& w : m_windows)
            if (w->IsOpen()) w->Render();
    }

    // Optional: for a "Windows" menu that toggles visibility
    std::vector<std::unique_ptr<IWindow>>& GetWindows() { return m_windows; }

private:
    std::vector<std::unique_ptr<IWindow>> m_windows;
};
