#include <stdio.h>

int main() {
    int a, b, sum;
    int *p = &a, *q = &b;
    printf("Enter two numbers: ");
    scanf("%d %d", p, q);
    sum = *p + *q;
    printf("Sum = %d\n", sum);
    return 0;
}
