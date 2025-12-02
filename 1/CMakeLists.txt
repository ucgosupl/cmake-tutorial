cmake_minimum_required(VERSION 3.17)

project(cmake-example1)

set(INC_DIRS
    inc
)

set(C_SRCS
    main.c
)

add_executable(hello ${C_SRCS})
include_directories(${INC_DIRS})

