cmake_minimum_required(VERSION 3.15)
project(Structures)

set(CMAKE_CXX_STANDARD 17)

enable_testing()
find_package(Boost REQUIRED COMPONENTS unit_test_framework)

add_executable(myProject 
    src/main.cpp 
    src/stack.cpp 
    src/queue.cpp 
    src/binaryTree.cpp
)

target_include_directories(myProject PRIVATE include)

add_executable(tests 
    src/tests.cpp 
    src/stack.cpp 
    src/queue.cpp 
    src/binaryTree.cpp
)

target_include_directories(tests PRIVATE include)

target_link_libraries(tests Boost::unit_test_framework)

add_test(NAME Tests COMMAND tests)