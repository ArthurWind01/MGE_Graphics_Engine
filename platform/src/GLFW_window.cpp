#include "GLFW_window.h"
#include "MGE/Log.h"

#include <GLFW/glfw3.h>

namespace MGE {
    GLFW_window::GLFW_window(const char *title, unsigned int window_width,unsigned int window_height)
    :m_config({title,window_width,window_height}) {
        int result = init();
    }

    GLFW_window::~GLFW_window() {
        shutdown();
    }

    int GLFW_window::init() {
        LOG_INFO("Creating window '{2}' with size {0}x{1}", m_config.title, m_config.width, m_config.height);

        if (!glfwInit()) {
            LOG_CRITICAL("Failed to initialize GLFW");
            return -1;
        }
        m_window = glfwCreateWindow(m_config.width, m_config.height,m_config.title.c_str(),nullptr,nullptr);

        if (!m_window) {
            LOG_CRITICAL("Failed to create GLFW window");
            glfwTerminate();
            return -1;
        }
        glfwMakeContextCurrent(m_window);

        return 0;
    }

    void GLFW_window::shutdown() {
        glfwDestroyWindow(m_window);
        glfwTerminate();
    }

    void GLFW_window::on_update() {
        LOG_INFO("GLFW_Window::on_update()");
    }



}

