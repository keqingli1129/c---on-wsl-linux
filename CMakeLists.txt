cmake_minimum_required(VERSION 3.10.0)
project(CPlus VERSION 0.1.0 LANGUAGES C CXX)

# Find OpenCV package
find_package(OpenCV REQUIRED)

# Include OpenCV headers
include_directories(${OpenCV_INCLUDE_DIRS})

add_executable(CPlus main.cpp)

# Link OpenCV libraries
target_link_libraries(CPlus ${OpenCV_LIBS})

include(CTest)
enable_testing()

