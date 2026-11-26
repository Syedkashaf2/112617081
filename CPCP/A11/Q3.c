#include <stdio.h>

void calc(int *p, int n) {
    int i, sum = 0;
    float avg;
    for (i = 0; i < n; i++) {
        sum += *(p + i);
    }
    avg = (float)sum / n;
    printf("Sum = %d\nAverage = %.2f\n", sum, avg);
}

int main() {
    int a[5], i;
    printf("Enter 5 integers: ");
    for (i = 0; i < 5; i++) {
        scanf("%d", &a[i]);
    }
    calc(a, 5);
    return 0;
}
