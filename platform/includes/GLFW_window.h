#pragma once
#include "Window.h"

struct GLFWwindow;

namespace MGE {
    class GLFW_window : public Window {
        public:
        GLFW_window(const char *title, unsigned int window_width,
                                                     unsigned int window_height);
        ~GLFW_window() override;

        void on_update() override;

        private:
        int init();
        void shutdown();

        GLFWwindow *m_window = nullptr;
        WindowConfig m_config;


    };
}