#pragma once
#include <string>

namespace MGE {
    struct WindowConfig {
        std::string title;
        unsigned int width;
        unsigned int height;
    };

    class Window {
    public:
        virtual ~Window() = default;

        virtual void on_update() = 0;
    };
}
