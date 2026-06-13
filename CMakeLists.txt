cmake_minimum_required(VERSION 3.22.0)

# 用 cpack 打包时会自动录入的信息
project(demo
    VERSION 0.1.0
    DESCRIPTION "a demo of cmake"
    HOMEPAGE_URL "https://github.com/yeshihao-git/cmake_demo.git"
    LANGUAGES CXX
)

set(CMAKE_CXX_STANDARD 17)
set(CMAKE_CXX_STANDARD_REQUIRED ON)
set(CMAKE_CXX_EXTENSIONS OFF)

set(CMAKE_RUNTIME_OUTPUT_DIRECTORY ${CMAKE_SOURCE_DIR}/bin)
set(CMAKE_LIBRARY_OUTPUT_DIRECTORY ${CMAKE_SOURCE_DIR}/bin)
set(CMAKE_ARCHIVE_OUTPUT_DIRECTORY ${CMAKE_SOURCE_DIR}/bin)

set(MODULE1_INCLUDE_DIR ${CMAKE_SOURCE_DIR}/src/module1)
set(MODULE2_INCLUDE_DIR ${CMAKE_SOURCE_DIR}/src/module2)

# find_path() 会自动检索 /usr/include、/usr/local/include
find_package(Eigen3 3.4 REQUIRED)

add_subdirectory(src)