#include <stdio.h>
#include <math.h>

int main() {
    const double eps = 1e-7;
    double x;

    printf("Введите x: ");
    scanf("%lf", &x);

    double sum1 = 0, sum2 = 0, sum3 = 0;
    double term;
    int n;

    printf("\nРезультаты для x = %.1f:\n", x);
    printf("Метод\t\tЗначение");
    printf("\n--------------------------\n");

    // Первый ряд
    n = 0;
    do {
        double numerator = pow(x - 1, 2*n + 1);
        double denominator = (2*n + 1) * pow(x + 1, 2*n + 1);
        term = 2 * numerator / denominator;
        sum1 += term;
        n++;
    } while (fabs(term) >= eps);

    // Второй ряд
    n = 0;
    do {
        term = pow(-1, n) * pow(x - 1, n + 1) / (n + 1);
        sum2 += term;
        n++;
    } while (fabs(term) >= eps);

    // Третий ряд
    n = 0;
    do {
        term = pow(x - 1, n + 1) / ((n + 1) * pow(x, n + 1));
        sum3 += term;
        n++;
    } while (fabs(term) >= eps);

    double exact = log(x);

    printf("Ряд 1\t\t%.7f\t\n", sum1);
    printf("Ряд 2\t\t%.7f\t\n", sum2);
    printf("Ряд 3\t\t%.7f\t\n", sum3);

    return 0;
}