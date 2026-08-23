#include <stdio.h>

int main() {
    int n, i, j;
    float x[10], y[10][10], value, u, sum, u_term;

    printf("Enter number of data points: ");
    scanf("%d", &n);

    printf("Enter values of x:\n");
    for(i = 0; i < n; i++)
        scanf("%f", &x[i]);

    printf("Enter values of y:\n");
    for(i = 0; i < n; i++)
        scanf("%f", &y[i][0]);

    // Forward difference table
    for(j = 1; j < n; j++) {
        for(i = 0; i < n - j; i++) {
            y[i][j] = y[i+1][j-1] - y[i][j-1];
        }
    }

    printf("Enter value to interpolate: ");
    scanf("%f", &value);

    u = (value - x[0]) / (x[1] - x[0]);
    sum = y[0][0];
    u_term = 1;

    for(i = 1; i < n; i++) {
        u_term = u_term * (u - (i - 1)) / i;
        sum = sum + u_term * y[0][i];
    }

    printf("Interpolated value = %.4f\n", sum);

    return 0;
}