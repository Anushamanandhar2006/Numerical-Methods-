#include <stdio.h>
#include <math.h>

float f(float x) {
    return x * x * x - x - 1;
}

int main() {
    float a, b, c;
    int iter = 1, maxIter = 20;
    float error = 0.0001;

    a = 1;
    b = 2;

    if (f(a) * f(b) >= 0) {
        printf("Invalid initial guesses\n");
        return 0;
    }

    do {
        c = (a * f(b) - b * f(a)) / (f(b) - f(a));
        printf("Iteration %d: c = %.6f, f(c) = %.6f\n", iter, c, f(c));

        if (f(a) * f(c) < 0)
            b = c;
        else
            a = c;

        iter++;
    } while (fabs(f(c)) > error && iter <= maxIter);

    printf("\nRoot = %.6f\n", c);
    return 0;
}