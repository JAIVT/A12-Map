cmake_minimum_required(VERSION 3.10)

project(A12Map)

set(CMAKE_CXX_STANDARD 17)
set(CMAKE_CXX_STANDARD_REQUIRED ON)

add_library(ecommerce_lib
    src/box_optimizer.cpp
    src/cart_analysis.cpp
    src/customer_loyalty.cpp
    src/api_monitor.cpp
)

target_include_directories(ecommerce_lib PUBLIC include)

add_executable(ecommerce_analytics
    main.cpp
)

target_link_libraries(ecommerce_analytics PRIVATE ecommerce_lib)

add_executable(ecommerce_tests
    test.cpp
)

target_link_libraries(ecommerce_tests PRIVATE ecommerce_lib)
