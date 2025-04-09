cmake_minimum_required(VERSION 3.10)

# Set your project name and the C++ standard version.
project(rhex VERSION 1.0 LANGUAGES CXX)

# Specify the C++ standard and enforce its use.
set(CMAKE_CXX_STANDARD 17)
set(CMAKE_CXX_STANDARD_REQUIRED ON)

# Add the include directory where your header files reside.
include_directories(${CMAKE_SOURCE_DIR}/include)

# Collect all the .cpp files from the src directory.
file(GLOB_RECURSE SOURCE_FILES ${CMAKE_SOURCE_DIR}/src/*.cpp)

# Define the executable target from the source files.
add_executable(${PROJECT_NAME} ${SOURCE_FILES})

# Optionally, you can add extra compile options if you have Raspberry Pi-specific flags.
# For example, to ensure you compile with optimizations or specific target architecture:
# target_compile_options(${PROJECT_NAME} PRIVATE -O2 -march=armv7-a)
