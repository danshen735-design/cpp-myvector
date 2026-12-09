cmake_minimum_required(VERSION 3.20)
project(VECTOR CXX)

set(CMAKE_CXX_STANDARD 20)
set(CMAKE_CXX_STANDARD_REQUIRED ON)

# 1. 把 src/myvector.cpp 编译成静态库 myvector
add_library(myvector STATIC src/myvector.cpp)
target_include_directories(myvector PUBLIC include)


# 2. 编译主程序并链接静态库
add_executable(app main.cpp)
target_link_libraries(app PRIVATE myvector)

# 3. 编译测试程序并链接静态库
add_executable(run_test test/test.cpp)
target_link_libraries(run_test PRIVATE myvector)