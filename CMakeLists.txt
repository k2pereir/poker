cmake_minimum_required(VERSION 3.20)

project(PokerAI VERSION 1.0 LANGUAGES CXX)

set(CMAKE_CXX_STANDARD 20)
set(CMAKE_CXX_STANDARD_REQUIRED ON)
set(CMAKE_CXX_EXTENSIONS OFF)

add_executable(poker engine/src/main.cpp)

target_include_directories(poker PRIVATE engine/include)