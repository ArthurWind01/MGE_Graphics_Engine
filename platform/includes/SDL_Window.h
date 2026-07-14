#pragma once
#include "Window.h"

struct SDL_Window;

namespace MGE {
    class SDL_window : public Window {
    public:
        SDL_window(const char *title, unsigned int window_width,unsigned int window_height);

        ~SDL_window() override;
        void on_update() override {
        }

    private:
        int init();
        void shutdown();

        SDL_Window *m_window = nullptr;
        WindowConfig m_config;
    };
}
