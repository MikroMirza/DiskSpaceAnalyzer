cmake_minimum_required(VERSION 3.21)

project(DiskSpaceAnalyzer VERSION 1.0 LANGUAGES CXX)

set(CMAKE_CXX_STANDARD 20)
set(CMAKE_CXX_STANDARD_REQUIRED ON)

find_package(Qt6 REQUIRED COMPONENTS Widgets)

qt_standard_project_setup()

qt_add_executable(DiskSpaceAnalyzer
    src/main.cpp
    src/scanner/FileScanner.cpp
    src/ui/MainWindow.cpp
)

target_link_libraries(DiskSpaceAnalyzer PRIVATE Qt6::Widgets)
