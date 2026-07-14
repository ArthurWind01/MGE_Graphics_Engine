#include "Application.h"
#include "Window_Factory.h"

namespace MGE {
    Application::Application() {

    }
      int Application::run_() {
        bool m_bCloseWindow = false;
        std::unique_ptr<Window> m_window= WindowFactory::create_window("engine", 800, 600);

        while (!m_bCloseWindow) {
            //draw();
        }
         return 7;
    }
}