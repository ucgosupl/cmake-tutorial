cmake_minimum_required(VERSION 3.17)

project(cmake-example1 VERSION 1.0.5 LANGUAGES C)

set(TARGET_NAME hello)

set(CMAKE_C_STANDARD 11)

add_subdirectory(calc)
add_subdirectory(math_defines)

string(TIMESTAMP BUILD_TIMESTAMP "%Y-%m-%d %H:%M:%S")
set(BUILD_INFO_TEMPLATE "${CMAKE_CURRENT_SOURCE_DIR}/build_info.h.in")
set(BUILD_INFO_HEADER   "${CMAKE_CURRENT_BINARY_DIR}/build_info.h")

execute_process(
        COMMAND git rev-parse HEAD
        WORKING_DIRECTORY "${CMAKE_SOURCE_DIR}"
        OUTPUT_VARIABLE GIT_COMMIT
        OUTPUT_STRIP_TRAILING_WHITESPACE
        ERROR_QUIET
)

execute_process(
        COMMAND git rev-parse --abbrev-ref HEAD
        WORKING_DIRECTORY "${CMAKE_SOURCE_DIR}"
        OUTPUT_VARIABLE GIT_BRANCH
        OUTPUT_STRIP_TRAILING_WHITESPACE
        ERROR_QUIET
)


execute_process(
        COMMAND git describe --dirty --long
        WORKING_DIRECTORY "${CMAKE_SOURCE_DIR}"
        OUTPUT_VARIABLE GIT_DESCRIBE
        OUTPUT_STRIP_TRAILING_WHITESPACE
        ERROR_QUIET
)

configure_file(${BUILD_INFO_TEMPLATE} ${BUILD_INFO_HEADER} @ONLY)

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
)

add_executable(${TARGET_NAME} ${C_SRCS})
target_include_directories(${TARGET_NAME} PUBLIC ${INC_DIRS})
target_link_libraries(${TARGET_NAME} PRIVATE ${LINKED_LIBS})
target_compile_options(${TARGET_NAME} PRIVATE 
    -Wall
    -Wextra
)

