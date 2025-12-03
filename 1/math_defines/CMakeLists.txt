set(LIB_NAME math_defines)

set(INC_DIRS
    ${CMAKE_CURRENT_LIST_DIR}
)

add_library(${LIB_NAME} INTERFACE)
target_include_directories(${LIB_NAME} INTERFACE ${INC_DIRS})
target_compile_options(${LIB_NAME} INTERFACE 
    -Werror
)