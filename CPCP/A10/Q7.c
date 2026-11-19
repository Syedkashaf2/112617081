#include <stdio.h>

int main() {
    int a[100], b[100], n, i, temp;
    int *p = a, *q = b;
    printf("Enter size: ");
    scanf("%d", &n);
    printf("Enter first array: ");
    for (i = 0; i < n; i++) {
        scanf("%d", p + i);
    }
    printf("Enter second array: ");
    for (i = 0; i < n; i++) {
        scanf("%d", q + i);
    }
    for (i = 0; i < n; i++) {
        temp = *(p + i);
        *(p + i) = *(q + i);
        *(q + i) = temp;
    }
    printf("First array: ");
    for (i = 0; i < n; i++) {
        printf("%d ", *(p + i));
    }
    printf("\nSecond array: ");
    for (i = 0; i < n; i++) {
        printf("%d ", *(q + i));
    }
        printf("\n");
    return 0;
}
