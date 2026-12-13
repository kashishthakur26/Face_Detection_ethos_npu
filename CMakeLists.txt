cmake_minimum_required(VERSION 3.16)
project(face_det)

set(CMAKE_CXX_STANDARD 17)
set(CMAKE_CXX_STANDARD_REQUIRED ON)
set(CMAKE_EXPORT_COMPILE_COMMANDS ON)

# Switch between laptop build and board build.
option(TARGET_BOARD "Build for the RZ/G3E board (needs SDK)" OFF)

find_package(OpenCV REQUIRED)
find_package(Threads REQUIRED)

# Add source files here as each stage is written.
set(APP_SOURCES
    src/main.cpp
)

add_executable(face_det ${APP_SOURCES})
target_include_directories(face_det PRIVATE src ${OpenCV_INCLUDE_DIRS})
target_link_libraries(face_det PRIVATE ${OpenCV_LIBS} Threads::Threads)
target_compile_options(face_det PRIVATE -Wall -Wextra)

if(TARGET_BOARD)
    target_compile_definitions(face_det PRIVATE TARGET_BOARD=1)
endif()