#include "HelloWindow.h"
#include "..\ImGui/imgui.h"

void HelloWindow::Render()
{
    if (!m_open) return;

    if (ImGui::Begin(GetName(), &m_open))
    {
        ImGui::Text("ImGui is running.");
    }
    ImGui::End();
}