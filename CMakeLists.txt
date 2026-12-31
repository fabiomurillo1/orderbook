cmake_minimum_required(VERSION 3.20)
project(orderbook LANGUAGES CXX)

set(CMAKE_CXX_STANDARD 20)
set(CMAKE_CXX_STANDARD_REQUIRED ON)
set(CMAKE_CXX_EXTENSIONS OFF)

if(NOT CMAKE_BUILD_TYPE)
    set(CMAKE_BUILD_TYPE Release)
endif()


add_library(ob_lib STATIC src/order_book.cpp)
target_include_directories(ob_lib PUBLIC include)

add_executable(ob_app src/main.cpp)
target_link_libraries(ob_app PRIVATE ob_lib)

enable_testing()
add_executable(ob_tests tests/test_order_book.cpp)
target_link_libraries(ob_tests PRIVATE ob_lib)
add_test(NAME ob_tests COMMAND ob_tests)

if(MSVC)
    foreach(t ob_lib ob_app ob_tests)
        target_compile_options(${t} PRIVATE /W4)
    endforeach()
endif()