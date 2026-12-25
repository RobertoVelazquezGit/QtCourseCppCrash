cmake_minimum_required(VERSION 3.16)
project(11ClassesMultipleFiles LANGUAGES CXX)
message(STATUS "Project name: ${PROJECT_NAME}")
message(STATUS "Root project: ${CMAKE_PROJECT_NAME}")
message(STATUS "Source directory: ${PROJECT_SOURCE_DIR}")
message(STATUS "Binary directory: ${PROJECT_BINARY_DIR}")
message(STATUS "Current source directory: ${CMAKE_CURRENT_SOURCE_DIR}")

include(qt.cmake)

set(CMAKE_CXX_STANDARD 17)
set(CMAKE_CXX_STANDARD_REQUIRED ON)

find_package(QT NAMES Qt6 Qt5 REQUIRED COMPONENTS Core)
find_package(Qt${QT_VERSION_MAJOR}
    COMPONENTS
        Core
)
qt_standard_project_setup()

qt_add_executable(${PROJECT_NAME})

target_sources(${PROJECT_NAME}
    PRIVATE
        main.cpp
        geometry/Rectangle.h
        geometry/Rectangle.cpp
        geometry/Box.h
        geometry/Box.cpp
)

target_include_directories(${PROJECT_NAME} PRIVATE "${CMAKE_CURRENT_SOURCE_DIR}/geometry")

target_link_libraries(${PROJECT_NAME}
    PRIVATE
        Qt::Core
)

