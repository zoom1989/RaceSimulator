cmake_minimum_required(VERSION 3.15)
project(RaceLib)

set(CMAKE_CXX_STANDARD 17)
set(CMAKE_CXX_STANDARD_REQUIRED ON)

add_library(RaceLib SHARED
    src/vehicles/Camel.cpp
    src/vehicles/CamelFast.cpp
    src/vehicles/Centaur.cpp
    src/vehicles/Boots.cpp
    src/vehicles/MagicCarpet.cpp
    src/vehicles/Eagle.cpp
    src/vehicles/Broom.cpp
    src/vehicles/GroundVehicle.cpp
    src/vehicles/AirVehicle.cpp
    src/RaceManager.cpp
)

target_include_directories(RaceLib PUBLIC
    ${CMAKE_CURRENT_SOURCE_DIR}/include
)

target_compile_definitions(RaceLib PRIVATE RACE_LIB_EXPORT)

set_target_properties(RaceLib PROPERTIES
    ARCHIVE_OUTPUT_DIRECTORY ${CMAKE_BINARY_DIR}/lib
    LIBRARY_OUTPUT_DIRECTORY ${CMAKE_BINARY_DIR}/lib
    RUNTIME_OUTPUT_DIRECTORY ${CMAKE_BINARY_DIR}/bin
)
