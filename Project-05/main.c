#include <stdio.h>

int main() {
    printf("%.2f\n", 2.0 + 3.0 * 4.0);
    printf("%.2f\n", (2.0 + 3.0) * 4.0);
    printf("%.2f\n", 2.0 + (3.0 * 4.0));

    printf("%.2f\n", 8.0 + 4.0 / 2.0);
    printf("%.2f\n", (8.0 + 4.0) / 2.0);
    printf("%.2f\n", 8.0 + (4.0 / 2.0));

    return 0;
}