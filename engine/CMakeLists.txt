cmake_minimum_required(VERSION 4.1 FATAL_ERROR)

project(Engine)

set(ENGINE_ALL_SOURCES
        includes/Application.h
        src/Application.cpp

)

add_library(${PROJECT_NAME} STATIC
        ${ENGINE_ALL_SOURCES}
)

target_include_directories(${PROJECT_NAME} PUBLIC includes)
target_include_directories(${PROJECT_NAME} PRIVATE src)
target_compile_features(${PROJECT_NAME} PUBLIC cxx_std_17)

target_link_libraries(${PROJECT_NAME} PRIVATE Platform)

