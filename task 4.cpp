#include <stdio.h>

int main(void)
{
    int i;
    
    for (i = 1; i <= 500; i++) {
        if (i % 5 == 0 && i % 7 == 0)
            printf("fuzzbuzz\n");
        else if (i % 5 == 0)
            printf("fuzz\n");
        else if (i % 7 == 0)
            printf("buzz\n");
        else
            printf("%d\n", i);
    }
    
    return 0;
}