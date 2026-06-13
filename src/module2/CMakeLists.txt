project(module2)

add_library(${PROJECT_NAME}
    SHARED
    module2.cpp
)

target_include_directories(${PROJECT_NAME}
    PUBLIC
    ${MODULE1_INCLUDE_DIR}
)
