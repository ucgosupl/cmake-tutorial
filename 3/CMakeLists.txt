cmake_minimum_required(VERSION 3.17)

project(arm-toolchain)

enable_language(ASM)

set(TARGET_NAME arm-toolchain)


set(INC_DIRS

)

set(C_SRCS
    main.c

    syscalls.c
    sysmem.c
)

set(ASM_SRCS
    startup_stm32f411retx.s
)

set(GLOBAL_DEFINES

)

set(COMPILE_FLAGS
    -mcpu=cortex-m4 -mthumb
    -mfloat-abi=hard -mfpu=fpv4-sp-d16
    -ffunction-sections -fdata-sections -fverbose-asm
    -Wall -Wextra -Wstrict-prototypes
    -g
)

set(LD_SCRIPT
    ${CMAKE_CURRENT_SOURCE_DIR}/STM32F411RETX_FLASH.ld
)

set(LINKER_FLAGS
    -mcpu=cortex-m4 -mthumb
    -mfloat-abi=hard -mfpu=fpv4-sp-d16
    -Wl,--gc-sections
    -Wl,-Map=${TARGET_NAME}.map,--cref
    -T${LD_SCRIPT}
)

set(LINKED_LIBS

)

set(LINK_DIRS

)

add_executable(${TARGET_NAME} ${C_SRCS} ${ASM_SRCS})
target_include_directories(${TARGET_NAME} PRIVATE ${INC_DIRS})
target_compile_definitions(${TARGET_NAME} PRIVATE ${GLOBAL_DEFINES})
target_link_libraries(${TARGET_NAME} PRIVATE ${LINKED_LIBS})
target_link_directories(${TARGET_NAME} PRIVATE ${LINK_DIRS})
target_link_options(${TARGET_NAME} PRIVATE ${LINKER_FLAGS})

target_compile_options(${TARGET_NAME} PRIVATE
    $<$<COMPILE_LANGUAGE:C>:${COMPILE_FLAGS}>
    $<$<COMPILE_LANGUAGE:CXX>:${COMPILE_FLAGS}>
    $<$<COMPILE_LANGUAGE:ASM>:-x assembler-with-cpp ${COMPILE_FLAGS}>
)