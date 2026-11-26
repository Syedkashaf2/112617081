#include <stdio.h>

struct Product {
    int id;
    char name[50];
    float price;
};

void update(struct Product *p) {
    p->price = p->price + (0.10 * p->price);
}

int main() {
    struct Product pr;
    printf("Enter product ID, name and price: ");
    scanf("%d %s %f", &pr.id, pr.name, &pr.price);
    printf("Original Price: %.2f\n", pr.price);
    update(&pr);
    printf("Updated Price: %.2f\n", pr.price);
    return 0;
}
