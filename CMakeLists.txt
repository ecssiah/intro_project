cmake_minimum_required(VERSION 4.3)
project(intro_project)

set(CMAKE_CXX_STANDARD 20)

include(FetchContent)

FetchContent_Declare(
    raylib
    GIT_REPOSITORY https://github.com/raysan5/raylib.git
    GIT_TAG 6.0
    GIT_SHALLOW TRUE
)

FetchContent_MakeAvailable(raylib)

add_executable(intro_project main.cpp)

target_link_libraries(intro_project PRIVATE raylib)
