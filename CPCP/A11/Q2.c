#include <stdio.h>

void calc(int *n, int *sq, int *cb) {
    *sq = (*n) * (*n);
    *cb = (*n) * (*n) * (*n);
}

int main() {
    int n, sq, cb;
    printf("Enter a number: ");
    scanf("%d", &n);
    calc(&n, &sq, &cb);
    printf("Square = %d\nCube = %d\n", sq, cb);
    return 0;
}
