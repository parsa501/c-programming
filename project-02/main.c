
#include <stdio.h>

int main() {
    double a, b, sum, average;

    scanf("%lf %lf", &a, &b);

    sum = a + b;
    average = sum / 2;

    printf("Sum: %.0f\n", sum);
    printf("Average: %.2f\n", average);

    return 0;
}
