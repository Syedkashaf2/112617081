#include <stdio.h>

struct Rectangle {
    float l;
    float b;
};

float area(struct Rectangle *p) {
    return p->l * p->b;
}

float perimeter(struct Rectangle *p) {
    return 2 * (p->l + p->b);
}

int main() {
    struct Rectangle r;
    printf("Enter length and breadth: ");
    scanf("%f %f", &r.l, &r.b);
    printf("Area = %.2f\n", area(&r));
    printf("Perimeter = %.2f\n", perimeter(&r));
    return 0;
}
