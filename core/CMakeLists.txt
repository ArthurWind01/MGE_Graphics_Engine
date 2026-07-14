cmake_minimum_required(VERSION 4.1 FATAL_ERROR)

project(Core)



set(ENGINE_ALL_SOURCES
        includes/MGE/Math.h
        includes/MGE/Log.h

)

add_library(${PROJECT_NAME} STATIC
        ${ENGINE_ALL_SOURCES}
)



target_include_directories(${PROJECT_NAME} PUBLIC includes)
target_include_directories(${PROJECT_NAME} PRIVATE src)
target_compile_features(${PROJECT_NAME} PUBLIC cxx_std_17)

add_subdirectory(../external/spdlog ${CMAKE_BINARY_DIR}/spdlog)
target_link_libraries(${PROJECT_NAME} PUBLIC spdlog)


add_subdirectory(../external/glm ${CMAKE_BINARY_DIR}/glm)
target_link_libraries(${PROJECT_NAME} PRIVATE glm)

