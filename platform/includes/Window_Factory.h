#pragma once

#include <memory>


#include "GLFW_window.h"
#include "SDL_Window.h"
#include "Window.h"

namespace MGE {
    class WindowFactory {
        public:
        static std::unique_ptr<Window> create_window(const char *title, unsigned int window_width,
                                                     unsigned int window_height) {
            if (false) {
                return std::make_unique<GLFW_window>(title, window_width, window_height);
            } else {
                return std::make_unique<SDL_window>(title, window_width, window_height);
            }
            return nullptr;
        }
    };
}
