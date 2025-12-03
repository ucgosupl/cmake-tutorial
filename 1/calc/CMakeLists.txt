set(LIB_NAME calc)

set(INC_DIRS
    ${CMAKE_CURRENT_LIST_DIR}
)

set(C_SRCS
    ${CMAKE_CURRENT_LIST_DIR}/calc.c
)

add_library(${LIB_NAME} ${C_SRCS})
target_include_directories(${LIB_NAME} PUBLIC ${INC_DIRS})
target_compile_options(${LIB_NAME} PUBLIC 
    -Wall
    -Werror
)
