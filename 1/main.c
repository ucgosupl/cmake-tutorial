#include <stdio.h>
#include "hello.h"
#include "calc.h"

int main(void)
{
    printf(HELLO);

    printf("15 + 5 = %d\n", add(15, 5));
    printf("15 - 5 = %d\n", sub(15, 5));
    printf("15 * 5 = %d\n", mul(15, 5));
    printf("15 / 5 = %d\n", div(15, 5));

    return 0;
}