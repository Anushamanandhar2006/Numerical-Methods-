#include <stdio.h>
#include <math.h>

float f(float x) {
    return x * x * x - x - 1;
}

int main() {
    float x0, x1, x2;
    int iter = 1, maxIter = 20;
    float error = 0.0001;

    x0 = 1;
    x1 = 2;

    do {
        x2 = x1 - f(x1) * (x1 - x0) / (f(x1) - f(x0));
        printf("Iteration %d: x2 = %.6f, f(x2) = %.6f\n", iter, x2, f(x2));

        x0 = x1;
        x1 = x2;
        iter++;
    } while (fabs(f(x2)) > error && iter <= maxIter);

    printf("\nRoot = %.6f\n", x2);
    return 0;
}