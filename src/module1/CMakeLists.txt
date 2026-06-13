project(module1)

add_library(${PROJECT_NAME}
    SHARED
    module1.cpp
)

target_include_directories(${PROJECT_NAME}
    PUBLIC
    ${MODULE1_INCLUDE_DIR}
    ${MODULE2_INCLUDE_DIR}
)

target_link_libraries(${PROJECT_NAME}
    PUBLIC
    Eigen3::Eigen
)