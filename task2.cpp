#include <stdio.h>

int main(void)
{
    int num;
    scanf("%d", &num);

    int d1 = num / 1000;
    int d2 = (num / 100) % 10;
    int d3 = (num / 10) % 10;
    int d4 = num % 10;

    if ((d1 == d4 && d2 == d3) || // тут для 4х значных, а дальше по убыванию
        (d1 == 0 && d2 == d4) ||
        (d1 == 0 && d2 == 0 && d3 == d4) ||
        (d1 == 0 && d2 == 0 && d3 == 0))
            printf("да");
    else
        printf("нет");

    return 0;
}