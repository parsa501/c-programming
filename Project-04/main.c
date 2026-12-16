
#include <stdio.h>

int main() {
    int a, b;

    printf("a b AND OR XOR XNOR\n");

    a = 0;
    b = 0;
    printf("%d %d %d %d %d %d\n", a, b, a && b, a || b, a ^ b, !(a ^ b));

    a = 0;
    b = 1;
    printf("%d %d %d %d %d %d\n", a, b, a && b, a || b, a ^ b, !(a ^ b));

    a = 1;
    b = 0;
    printf("%d %d %d %d %d %d\n", a, b, a && b, a || b, a ^ b, !(a ^ b));

    a = 1;
    b = 1;
    printf("%d %d %d %d %d %d\n", a, b, a && b, a || b, a ^ b, !(a ^ b));

    return 0;
}
