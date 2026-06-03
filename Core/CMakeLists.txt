cmake_minimum_required(VERSION 4.1 FATAL_ERROR)

project(Core)

set(ENGINE_PUBLIC_INCLUDES
        includes/Application.h

)

set(ENGINE_PRIVATE_INCLUDES

)

set(ENGINE_PRIVATE_SOURCES
        src/Application.cpp
)

set(ENGINE_ALL_SOURCES
        ${ENGINE_PUBLIC_INCLUDES}
        ${ENGINE_PRIVATE_INCLUDES}
        ${ENGINE_PRIVATE_SOURCES}
)

add_library(${PROJECT_NAME} STATIC
        ${ENGINE_ALL_SOURCES}
)
target_include_directories(${PROJECT_NAME} PUBLIC includes)
target_include_directories(${PROJECT_NAME} PRIVATE src)
target_compile_features(${PROJECT_NAME} PUBLIC cxx_std_17)