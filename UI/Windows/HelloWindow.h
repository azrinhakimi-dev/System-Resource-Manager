#pragma once
#include "..\IWindow.h"

class HelloWindow : public IWindow
{
public:
    void Render() override;
    const char* GetName() const override { return "Hello"; }
};
