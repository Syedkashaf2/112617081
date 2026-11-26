#include <stdio.h>

struct Book {
    int id;
    char title[50];
    char author[50];
    float price;
};

int main() {
    struct Book b;
    struct Book *p = &b;
    printf("Enter book ID, title, author and price: ");
    scanf("%d %s %s %f", &p->id, p->title, p->author, &p->price);
    printf("ID: %d\nTitle: %s\nAuthor: %s\nPrice: %.2f\n", p->id, p->title, p->author, p->price);
    return 0;
}
