#include <stdio.h>

int main(void) {
    double x, y;
    
    printf("| x    | y      |\n");
    printf("|------|--------|\n");
    
    for (x = -2; x <= 2; x += 0.5) {
        y = -2.4 * x * x + 5 * x - 3;
        printf("| %-4.1f | %-6.2f |\n", x, y);
    }
    
    return 0;
}