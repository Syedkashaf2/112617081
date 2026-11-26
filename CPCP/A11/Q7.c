#include <stdio.h>

int main() {
    int a[3][3], b[3][3], c[3][3], i, j;
    int *p = &a[0][0], *q = &b[0][0], *r = &c[0][0];

    printf("Enter first 3x3 matrix:\n");
    for (i = 0; i < 3; i++) {
        for (j = 0; j < 3; j++) {
            scanf("%d", p + i * 3 + j);
        }
    }

    printf("Enter second 3x3 matrix:\n");
    for (i = 0; i < 3; i++) {
        for (j = 0; j < 3; j++) {
            scanf("%d", q + i * 3 + j);
        }
    }

    for (i = 0; i < 3; i++) {
        for (j = 0; j < 3; j++) {
            *(r + i * 3 + j) = *(p + i * 3 + j) + *(q + i * 3 + j);
        }
    }

    printf("Sum matrix:\n");
    for (i = 0; i < 3; i++) {
        for (j = 0; j < 3; j++) {
            printf("%d ", *(r + i * 3 + j));
        }
        printf("\n");
    }

    return 0;
}
