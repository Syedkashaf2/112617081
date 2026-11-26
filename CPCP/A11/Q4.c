#include <stdio.h>

int main() {
    int a[10], i;
    int *p = a;
    printf("Enter 10 integers: ");
    for (i = 0; i < 10; i++) {
        scanf("%d", p + i);
    }
    printf("Elements: ");
    for (i = 0; i < 10; i++) {
        printf("%d ", *(p + i));
    }
    printf("\n");
    return 0;
}
