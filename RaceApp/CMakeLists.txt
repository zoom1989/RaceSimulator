cmake_minimum_required(VERSION 3.15)
project(RaceApp)

set(CMAKE_CXX_STANDARD 17)
set(CMAKE_CXX_STANDARD_REQUIRED ON)

add_executable(RaceApp
    src/main.cpp
)

target_include_directories(RaceApp PRIVATE
    ${CMAKE_SOURCE_DIR}/RaceLib/include
)

target_link_libraries(RaceApp PRIVATE
    RaceLib
)
