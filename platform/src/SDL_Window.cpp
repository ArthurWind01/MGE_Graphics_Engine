#include "SDL_Window.h"

#include "MGE/Log.h"
#include <SDL3/SDL.h>

namespace MGE {
    SDL_window::SDL_window(const char *title, unsigned int window_width, unsigned int window_height)
        :m_config({title,window_width,window_height}){
        int result = init();
    }
    SDL_window::~SDL_window() {
        shutdown();
    }

    int SDL_window::init() {
        if (!SDL_Init(SDL_INIT_VIDEO | SDL_INIT_EVENTS)) {
            LOG_ERROR("SDL3: SDL_Init failed — {}", SDL_GetError());
            return -1;
        }

        SDL_GL_SetAttribute(SDL_GL_CONTEXT_MAJOR_VERSION, 4);
        SDL_GL_SetAttribute(SDL_GL_CONTEXT_MINOR_VERSION, 6);
        SDL_GL_SetAttribute(SDL_GL_CONTEXT_PROFILE_MASK,
                            SDL_GL_CONTEXT_PROFILE_CORE);
        SDL_GL_SetAttribute(SDL_GL_DOUBLEBUFFER, 1);
        SDL_GL_SetAttribute(SDL_GL_DEPTH_SIZE,  24);
        SDL_GL_SetAttribute(SDL_GL_STENCIL_SIZE, 8);

        SDL_WindowFlags flags = SDL_WINDOW_OPENGL;
        flags |= SDL_WINDOW_HIGH_PIXEL_DENSITY;

        m_window = SDL_CreateWindow(
            m_config.title.c_str(),
            m_config.width,
            m_config.height,
            flags
        );

        if (!m_window) {
            LOG_ERROR("SDL3: SDL_CreateWindow failed — {}", SDL_GetError());
            SDL_Quit();
            return false;
        }
return 1;
    }

    void SDL_window::shutdown() {
        if (m_window) {
            SDL_DestroyWindow(m_window);
            m_window = nullptr;
        }
        SDL_Quit();
        LOG_INFO("SDL3 window destroyed");
    }
}