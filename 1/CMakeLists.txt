cmake_minimum_required(VERSION 3.17)

project(cmake-example1)

set(TARGET_NAME hello)

set(CMAKE_C_STANDARD 11)

add_subdirectory(calc)
add_subdirectory(math_defines)

set(INC_DIRS
    inc
)

set(C_SRCS
    main.c
)

set(LINKED_LIBS
    calc
    math_defines
)

add_executable(${TARGET_NAME} ${C_SRCS})
target_include_directories(${TARGET_NAME} PUBLIC ${INC_DIRS})
target_link_libraries(${TARGET_NAME} PRIVATE ${LINKED_LIBS})
target_compile_options(${TARGET_NAME} PRIVATE 
    -Wall
    -Wextra
)

