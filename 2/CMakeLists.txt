cmake_minimum_required(VERSION 3.17)

project(cmake-example2 LANGUAGES C CXX)

set(TARGET_NAME unit_test_pc)

set(CMAKE_C_STANDARD 11)

set(CMAKE_CXX_STANDARD 17)
set(CMAKE_CXX_STANDARD_REQUIRED ON)

set(CMAKE_EXPORT_COMPILE_COMMANDS ON)

message(STATUS "EXTERNAL: Clone Google Test Framework from Git repository...")
include(FetchContent)
FetchContent_Declare(
   googletest
   GIT_REPOSITORY https://github.com/google/googletest.git
   GIT_TAG v1.17.0
)

# For Windows: Prevent overriding the parent project's compiler/linker settings
set(gtest_force_shared_crt ON CACHE BOOL "" FORCE)
FetchContent_MakeAvailable(googletest)

set(INC_DIRS
    calc
)

set(C_SRCS
    calc/calc.c
)

set(TEST_INC

)

set(TEST_SRCS
    calc_test.cpp
)

set(GLOBAL_DEFINES

)

set(COMPILE_FLAGS

)

set(LINKED_LIBS
  GTest::gtest_main
)

set(LINK_DIRS

)

enable_testing()

add_executable(${TARGET_NAME} ${C_SRCS} ${TEST_SRCS})
target_include_directories(${TARGET_NAME} PRIVATE ${INC_DIRS} ${TEST_INC})
target_compile_options(${TARGET_NAME} PRIVATE ${COMPILE_FLAGS})
target_compile_definitions(${TARGET_NAME} PRIVATE ${GLOBAL_DEFINES})
target_link_libraries(${TARGET_NAME} PRIVATE ${LINKED_LIBS})
target_link_directories(${TARGET_NAME} PRIVATE ${LINK_DIRS})

include(GoogleTest)
gtest_discover_tests(${TARGET_NAME})




