#include <stdio.h>

int main() {
    double a_prev = 1.0, b_prev = 1.0;
    double a_current, b_current;
    int i = 2;

    printf("i\ta_i\t\tb_i\n");
    printf("--------------------------------\n");
    printf("1\t%.1f\t\t%.1f\n", a_prev, b_prev);

    while (i <= 15) {
        a_current = 3 * b_prev + 2 * a_prev;
        b_current = 2 * a_prev + b_prev;

        printf("%d\t%.1f\t%.1f\n", i, a_current, b_current);

        a_prev = a_current;
        b_prev = b_current;
        i++;
    }

    return 0;
}