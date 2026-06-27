cmake_minimum_required(VERSION 3.15)
project(RaceLib)

set(CMAKE_CXX_STANDARD 17)
set(CMAKE_CXX_STANDARD_REQUIRED ON)

set(SOURCES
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

set(HEADERS
    include/vehicles/Camel.h
    include/vehicles/CamelFast.h
    include/vehicles/Centaur.h
    include/vehicles/Boots.h
    include/vehicles/MagicCarpet.h
    include/vehicles/Eagle.h
    include/vehicles/Broom.h
    include/vehicles/GroundVehicle.h
    include/vehicles/AirVehicle.h
    include/vehicles/Vehicle.h
    include/RaceManager.h
)

add_library(RaceLib SHARED ${SOURCES} ${HEADERS})

target_include_directories(RaceLib PUBLIC
    ${CMAKE_CURRENT_SOURCE_DIR}/include
)

target_compile_definitions(RaceLib PRIVATE RACE_LIB_EXPORT)
