cmake_minimum_required(VERSION 3.19)
project(EquipmentAssessment LANGUAGES CXX)

set(CMAKE_CXX_STANDARD 17)
set(CMAKE_CXX_STANDARD_REQUIRED ON)

find_package(Qt6 6.5 REQUIRED COMPONENTS Core Widgets)

qt_standard_project_setup()

add_subdirectory(EquipmentCore)
add_subdirectory(EquipmentAPI)
add_subdirectory(EquipmentUI)