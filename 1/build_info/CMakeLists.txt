set(LIB_NAME build_info)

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
    ${CMAKE_CURRENT_BINARY_DIR}
)

add_library(${LIB_NAME} INTERFACE)
target_include_directories(${LIB_NAME} INTERFACE ${INC_DIRS})
