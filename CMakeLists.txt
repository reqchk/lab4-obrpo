cmake_minimum_required(VERSION 3.15)
project(Structures)

set(CMAKE_CXX_STANDARD 17)

enable_testing()
find_package(Boost REQUIRED COMPONENTS unit_test_framework)
find_package(GTest REQUIRED)

add_executable(myProject 
    src/main.cpp 
    src/stack.cpp 
    src/queue.cpp 
    src/binaryTree.cpp
)

target_include_directories(myProject PRIVATE include)

add_executable(gtest_tests 
    src/gtest_tests.cpp 
    src/stack.cpp 
    src/queue.cpp 
    src/binaryTree.cpp
)

target_include_directories(gtest_tests PRIVATE include)
target_link_libraries(gtest_tests GTest::gtest_main pthread)
add_test(NAME GTestTests COMMAND gtest_tests)

add_executable(boost_tests 
    src/boost_tests.cpp 
    src/stack.cpp 
    src/queue.cpp 
    src/binaryTree.cpp
)

target_include_directories(boost_tests PRIVATE include)

target_link_libraries(boost_tests Boost::unit_test_framework)

add_test(NAME BoostTests COMMAND boost_tests)