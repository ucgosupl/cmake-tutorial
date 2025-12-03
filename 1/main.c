#include <stdio.h>
#include "hello.h"
#include "calc.h"
#include "math_defines.h"

int main(void)
{
    printf(HELLO);

    printf("15 + 5 = %d\n", add(15, 5));
    printf("15 - 5 = %d\n", sub(15, 5));
    printf("15 * 5 = %d\n", mul(15, 5));
    printf("15 / 5 = %d\n", div(15, 5));

    printf("PI = %f\n", MY_PI);
    printf("E = %f\n", MY_E);

    return 0;
}