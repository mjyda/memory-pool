# CMake minimum version
cmake_minimum_required(VERSION 3.10)

# Project name
project(MemoryPoolProject)

# Set C++ standard
set(CMAKE_CXX_STANDARD 11)
set(CMAKE_CXX_STANDARD_REQUIRED True)

# Include directories
include_directories(include)

# Source files
file(GLOB SRC_FILES "src/*.cpp")
file(GLOB TEST_FILES "tests/*.cpp")

# Add the executable for the main target，创建可执行文件，包含源文件和测试文件
add_executable(${PROJECT_NAME} ${SRC_FILES} ${TEST_FILES})

# Add compile options （-g：生成调试信息，-pthread：启用多线程支持），PRIVATE表示这些选项只应用于当前目标，不会传播到依赖它的目标
target_compile_options(${PROJECT_NAME} PRIVATE -g -pthread)

# Link libraries
target_link_libraries(${PROJECT_NAME} pthread)

# Link libraries (if any)
# target_link_libraries(${PROJECT_NAME} <library_name>)