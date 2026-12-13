#include <stdio.h>

int main()
{
    int n, i, j;
    float x[10], y[10], table[10][10];
    float value, result, term;

    printf("Enter number of data points: ");
    scanf("%d", &n);

    printf("Enter the values of x:\n");
    for(i = 0; i < n; i++)
        scanf("%f", &x[i]);

    printf("Enter the values of y:\n");
    for(i = 0; i < n; i++)
        scanf("%f", &y[i]);

    // First column
    for(i = 0; i < n; i++)
        table[i][0] = y[i];

    // Calculate divided differences
    for(j = 1; j < n; j++)
    {
        for(i = 0; i < n - j; i++)
        {
            table[i][j] = (table[i + 1][j - 1] - table[i][j - 1])
                          / (x[i + j] - x[i]);
        }
    }

    printf("Enter the value of x to interpolate: ");
    scanf("%f", &value);

    result = table[0][0];
    term = 1;

    // Newton's divided difference formula
    for(i = 1; i < n; i++)
    {
        term = term * (value - x[i - 1]);
        result = result + term * table[0][i];
    }

    printf("Interpolated value = %.4f\n", result);

    return 0;
}