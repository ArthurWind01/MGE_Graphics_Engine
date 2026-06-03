cmake_minimum_required(VERSION 4.1 FATAL_ERROR)

project(Core)

set(ENGINE_PUBLIC_INCLUDES
        includes/MGE/Application.h

)

set(ENGINE_PRIVATE_INCLUDES
        includes/MGE/Log.h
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

source_group(TREE ${CMAKE_CURRENT_SOURCE_DIR} FILES
        ${ENGINE_ALL_SOURCES}
)

target_include_directories(${PROJECT_NAME} PUBLIC includes)
target_include_directories(${PROJECT_NAME} PRIVATE src)
target_compile_features(${PROJECT_NAME} PUBLIC cxx_std_17)

add_subdirectory(../external/spdlog ${CMAKE_BINARY_DIR}/spdlog)
target_link_libraries(${PROJECT_NAME} PRIVATE spdlog)
