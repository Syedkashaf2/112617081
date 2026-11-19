#include <stdio.h>

int main() {
    int a[100], n, i, temp;
    int *p, *q;
    printf("Enter size: ");
    scanf("%d", &n);
    printf("Enter elements: ");
    for (i = 0; i < n; i++) {
        scanf("%d", &a[i]);
    }
    p = a;
    q = a + n - 1;
    while (p < q) {
        temp = *p;
        *p = *q;
        *q = temp;
        p++;
        q--;
    }
    printf("Reversed array: ");
    for (i = 0; i < n; i++) {
        printf("%d ", *(a + i));
    }
        printf("\n");
    return 0;
}
