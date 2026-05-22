cmake_minimum_required(VERSION 3.15)
project(Structures)

set(CMAKE_CXX_STANDARD 17)

enable_testing()
find_package(Boost REQUIRED COMPONENTS unit_test_framework)

add_executable(myProject 
    main.cpp 
    stack.cpp 
    queue.cpp 
    binaryTree.cpp
)

add_executable(tests 
    tests.cpp 
    stack.cpp 
    queue.cpp 
    binaryTree.cpp
)

target_link_libraries(run_tests Boost::unit_test_framework)

add_test(NAME Tests COMMAND tests)