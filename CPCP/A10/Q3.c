#include <stdio.h>

int main() {
    int a, b;
    int *p = &a, *q = &b;
    printf("Enter two numbers: ");
    scanf("%d %d", p, q);
    if (*p > *q) {
        printf("Max = %d\n", *p);
    } else {
        printf("Max = %d\n", *q);
    }
    return 0;
}
