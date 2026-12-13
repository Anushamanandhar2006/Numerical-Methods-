#include <stdio.h>

int main() {
    int n, i, j;
    float x[10], y[10], xp, yp, l;

    printf("Enter number of data points: ");
    scanf("%d", &n);

    printf("Enter data points (x y):\n");
    for (i = 0; i < n; i++) {
        scanf("%f %f", &x[i], &y[i]);
    }

    printf("Enter the point to interpolate: ");
    scanf("%f", &xp);

    yp = 0;
    for (i = 0; i < n; i++) {
        l = 1;
        for (j = 0; j < n; j++) {
            if (j != i)
                l = l * (xp - x[j]) / (x[i] - x[j]);
        }
        yp += l * y[i];
    }

    printf("Interpolated value at x = %.2f is y = %.4f\n", xp, yp);
    return 0;
}