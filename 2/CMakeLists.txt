cmake_minimum_required(VERSION 3.17)

project(cmake-example2)

set(TARGET_NAME unit_test_pc)

set(CMAKE_C_STANDARD 11)
set(CMAKE_EXPORT_COMPILE_COMMANDS ON)


set(INC_DIRS
    inc
)

set(C_SRCS
    main.c
)

set(GLOBAL_DEFINES

)

set(COMPILE_FLAGS

)

set(LINKED_LIBS

)

set(LINK_DIRS

)


add_executable(${TARGET_NAME} ${C_SRCS})
target_include_directories(${TARGET_NAME} PRIVATE ${INC_DIRS})
target_compile_options(${TARGET_NAME} PRIVATE ${COMPILE_FLAGS})
target_compile_definitions(${TARGET_NAME} PRIVATE ${GLOBAL_DEFINES})
target_link_libraries(${TARGET_NAME} PRIVATE ${LINKED_LIBS})
target_link_directories(${TARGET_NAME} PRIVATE ${LINK_DIRS})




