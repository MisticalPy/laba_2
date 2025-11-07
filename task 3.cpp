#include <stdio.h>

int main(void)
{
    int a, b, c;
    scanf("%d %d %d", &a, &b, &c);

    if (a + b <= c || a + c <= b || b + c <= a) {
        printf("UNDEFINED");
    }

    else if (a*a + b*b == c*c ||
             a*a + c*c == b*b ||
             b*b + c*c == a*a) printf("YES");

    else printf("NO");

    return 0;
}