cmake_minimum_required(VERSION 3.17)

project(cmake-example1 VERSION 1.0.5 LANGUAGES C)

set(TARGET_NAME hello)

set(CMAKE_C_STANDARD 11)
set(CMAKE_EXPORT_COMPILE_COMMANDS ON)

add_subdirectory(calc)
add_subdirectory(math_defines)
add_subdirectory(build_info)

set(INC_DIRS
    inc
    ${CMAKE_CURRENT_BINARY_DIR}
)

set(C_SRCS
    main.c
)

set(LINKED_LIBS
    calc
    math_defines
    build_info
)

add_executable(${TARGET_NAME} ${C_SRCS})
target_include_directories(${TARGET_NAME} PUBLIC ${INC_DIRS})
target_link_libraries(${TARGET_NAME} PRIVATE ${LINKED_LIBS})
target_compile_options(${TARGET_NAME} PRIVATE 
    -Wall
    -Wextra
)

