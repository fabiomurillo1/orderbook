cmake_minimum_required(VERSION 3.20)
project(orderbook LANGUAGES CXX)

set(CMAKE_CXX_STANDARD 20)
set(CMAKE_CXX_STANDARD_REQUIRED ON)
set(CMAKE_CXX_EXTENSIONS OFF)

if(NOT CMAKE_BUILD_TYPE)
    set(CMAKE_BUILD_TYPE Release)
endif()

add_executable(ob_app src/main.cpp src/order_book.cpp)

target_include_directories(ob_app PRIVATE include)

if(MSVC)
    target_compile_options(ob_app PRIVATE /W4)
endif()