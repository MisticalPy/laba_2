#include <stdio.h>
#include <math.h>

int main() {
    double a = 0.1, b = 1, h = 0.1;
    double epsilon = 1e-4;

    printf("x\t\t y\t\t S\t\t\n");
    printf("----------------------------------------\n");

    for (double x = a; x <= b; x += h) {
        double S = 0;      // Сумма ряда
        double term = 1;   // Первый член ряда (при i=0)
        int i = 0;

        // Суммируем члены ряда, пока не достигнем требуемой точности
        while (fabs(term) >= epsilon) {
            S += term;
            i++;
            // Рекуррентное вычисление следующего члена через предыдущий
            term = term * x * x * (2*i + 1) / (i * (2*i - 1));
        }

        // Аналитическое значение функции для сравнения
        double y = (1 + 2*x*x) * exp(x*x);

        printf("%.1f\t\t %.5f\t %.5f\n", x, y, S);
    }

    return 0;
}