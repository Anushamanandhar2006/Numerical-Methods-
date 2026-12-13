#include <stdio.h>
#include <math.h>

float f(float x) {
    return x * x * x - x - 1;
}

float df(float x) {
    return 3 * x * x - 1;
}

int main() {
    float x0, x1;
    int iter = 1, maxIter = 20;
    float error = 0.0001;

    x0 = 1.5;

    do {
        x1 = x0 - f(x0) / df(x0);
        printf("Iteration %d: x1 = %.6f, f(x1) = %.6f\n", iter, x1, f(x1));
        x0 = x1;
        iter++;
    } while (fabs(f(x1)) > error && iter <= maxIter);

    printf("\nRoot = %.6f\n", x1);
    return 0;
}