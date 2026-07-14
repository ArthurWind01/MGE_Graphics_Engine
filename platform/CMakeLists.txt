cmake_minimum_required(VERSION 4.1 FATAL_ERROR)

project(Platform)

set(ENGINE_ALL_SOURCES
        includes/Window.h
        includes/SDL_Window.h
        includes/GLFW_Window.h
        includes/Window_Factory.h
        src/GLFW_Window.cpp
        src/SDL_Window.cpp

)

add_library(${PROJECT_NAME} STATIC
        ${ENGINE_ALL_SOURCES}
)

target_include_directories(${PROJECT_NAME} PUBLIC includes)
target_include_directories(${PROJECT_NAME} PRIVATE src)
target_compile_features(${PROJECT_NAME} PUBLIC cxx_std_17)

target_link_libraries(${PROJECT_NAME} PRIVATE Core)

add_subdirectory(../external/glfw ${CMAKE_BINARY_DIR}/glfw)
target_link_libraries(${PROJECT_NAME} PRIVATE glfw)


add_subdirectory(../external/sdl ${CMAKE_BINARY_DIR}/sdl)
target_link_libraries(${PROJECT_NAME} PRIVATE SDL3::SDL3)

option(MGE_USE_GLFW "Use GLFW backend" ON)
option(MGE_USE_SDL3 "Use SDL3 backend" OFF)

if(MGE_USE_GLFW)
    target_compile_definitions(
            Platform
            PUBLIC
            MGE_USE_GLFW
    )
elseif (MGE_USE_SDL3)
    target_compile_definitions(
            Platform
            PUBLIC
            MGE_USE_SDL3
    )
endif ()