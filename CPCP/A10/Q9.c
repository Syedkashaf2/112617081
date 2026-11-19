#include <stdio.h>

int main() {
    int a[100], n, i, key, found = 0;
    int *p = a;
    printf("Enter size: ");
    scanf("%d", &n);
    printf("Enter elements: ");
    for (i = 0; i < n; i++) {
        scanf("%d", p + i);
    }
    printf("Enter element to search: ");
    scanf("%d", &key);
    for (i = 0; i < n; i++) {
        if (*(p + i) == key) {
            printf("Found at position %d\n", i + 1);
            found = 1;
            break;
        }
    }
    if (!found) {
        printf("Not found\n");
    }
    return 0;
}
