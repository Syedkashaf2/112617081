#include <stdio.h>

int main() {
    int a, b, temp;
    int *p = &a, *q = &b;
    printf("Enter two numbers: ");
    scanf("%d %d", p, q);
    temp = *p;
    *p = *q;
    *q = temp;
    printf("After swap: a = %d, b = %d\n", a, b);
    return 0;
}
