#include <stdio.h>
#include "hello.h"
#include "calc.h"
#include "math_defines.h"
#include "build_info.h"

int main(void)
{
    printf(HELLO);

    printf("15 + 5 = %d\n", add(15, 5));
    printf("15 - 5 = %d\n", sub(15, 5));
    printf("15 * 5 = %d\n", mul(15, 5));
    printf("15 / 5 = %d\n", div(15, 5));

    printf("PI = %f\n", MY_PI);
    printf("E = %f\n", MY_E);

    printf("Project version: %d.%d.%d\n", PROJECT_VERSION_MAJOR, PROJECT_VERSION_MINOR, PROJECT_VERSION_PATCH);
    printf("Project version string: %s\n", PROJECT_VERSION_STRING);

    printf("Compiler: %s\n", BUILD_C_COMPILER_ID);
    printf("Compiler version: %s\n", BUILD_C_COMPILER_VER);
    printf("Compiler path: %s\n", BUILD_C_COMPILER_PATH);

    printf("Build time: %s\n", BUILD_TIMESTAMP);
    printf("Build host: %s\n", BUILD_HOST_NAME);
    printf("Host version: %s\n", BUILD_HOST_SYSTEM_VER);
    printf("Target architecture: %s\n", BUILD_TARGET_ARCH);

    return 0;
}