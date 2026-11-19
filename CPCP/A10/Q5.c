#include <stdio.h>

int main() {
    int a[100], n, i;
    int *p = a;
    printf("Enter size: ");
    scanf("%d", &n);
    printf("Enter elements: ");
    for (i = 0; i < n; i++) {
        scanf("%d", p + i);
    }
    printf("Array elements: ");
    for (i = 0; i < n; i++) {
        printf("%d ", *(p + i));
    }
    return 0;
}
