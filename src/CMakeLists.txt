project(demo_main LANGUAGES CXX)

add_executable(${PROJECT_NAME} main.cpp)

target_include_directories(${PROJECT_NAME}
    PUBLIC
    ${MODULE1_INCLUDE_DIR}
    ${MODULE2_INCLUDE_DIR}
)

target_link_libraries(${PROJECT_NAME}
    PUBLIC
    module1
    module2
)

add_subdirectory(module1)
add_subdirectory(module2)