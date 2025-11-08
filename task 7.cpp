#include <stdio.h>

int main()
{
    int a;

    printf("Цикл for:\n");
    for (a = 1; a <= 19; a += 3) {
        printf("a = %d, 3 + a = %d\n", a, 3 + a);
    }

    printf("\nЦикл while:\n");
    a = 1;
    while (a <= 19) {
        printf("a = %d, 3 + a = %d\n", a, 3 + a);
        a += 3;
    }

    printf("\nЦикл do-while:\n");
    a = 1;
    do {
        printf("a = %d, 3 + a = %d\n", a, 3 + a);
        a += 3;
    } while (a <= 19);

    return 0;
}