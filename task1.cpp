#include <stdio.h>

int main(void)
{
    int x=1, y=1;
    scanf("%d %d", &x, &y);

    if (x > 0 && y % 2 == 0) printf("да");
    else printf("нет");

    return 0;
}