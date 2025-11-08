#include <stdio.h>

int main(void)
{
    int i;
    
    for (i = 1; i <= 500; i++) {
        if (i % 5 == 0 && i % 7 == 0) printf("fuzzbuzz\n");
        else if (i % 5 == 0) printf("fuzz\n");
        else if (i % 7 == 0) printf("buzz\n");
        else printf("%d\n", i);
    }
    
    return 0;
}


int main(void) {
    int i = 1;

    while (i <= 500) {
        if (i % 5 == 0 && i % 7 == 0) printf("fuzzbuzz\n");
        else if (i % 5 == 0) printf("fuzz\n");
        else if (i % 7 == 0) printf("buzz\n");
        else printf("%d\n", i);

        i++;
    }

    return 0;
}



int main(void) {
    int i = 1;

    do {
        if (i % 5 == 0 && i % 7 == 0) printf("fuzzbuzz\n");
        else if (i % 5 == 0) printf("fuzz\n");
        else if (i % 7 == 0) printf("buzz\n");
        else printf("%d\n", i);

        i++;
    } while (i <= 500);

    return 0;
}