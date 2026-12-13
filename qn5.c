#include <stdio.h>
#include <math.h>

/* Rearranged from x^3 - x - 1 = 0  ->  x = cbrt(x + 1) */
float g(float x) {
    return cbrt(x + 1);
}

int main() {
    float x0, x1;
    int iter = 1, maxIter = 20;
    float error = 0.0001;

    x0 = 1.5;

    do {
        x1 = g(x0);
        printf("Iteration %d: x1 = %.6f\n", iter, x1);

        if (fabs(x1 - x0) <= error)
            break;

        x0 = x1;
        iter++;
    } while (iter <= maxIter);

    printf("\nRoot = %.6f\n", x1);
    return 0;
}