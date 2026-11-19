#include <stdio.h>

int main() {
    int a[100], b[100], n, i;
    int *p = a, *q = b;
    printf("Enter size less tha 100: ");
    scanf("%d", &n);
    printf("Enter elements: ");
    for (i = 0; i < n; i++) {
        scanf("%d", p + i);
    }
    for (i = 0; i < n; i++) {
        *(q + i) = *(p + i);
    }
    printf("Copied array: ");
    for (i = 0; i < n; i++) {
          printf("%d ", *(q + i));
      }
          printf("\n");
      return 0;
  }
