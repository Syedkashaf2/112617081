#include <stdio.h>

struct Employee {
    int id;
    char name[50];
    float basic;
};

void show(struct Employee *p) {
    float hra = 0.20 * p->basic;
    float da = 0.10 * p->basic;
    float gross = p->basic + hra + da;
    printf("ID: %d\nName: %s\nBasic: %.2f\nGross Salary: %.2f\n", p->id, p->name, p->basic, gross);
}

int main() {
    struct Employee e;
    printf("Enter ID, name and basic salary: ");
    scanf("%d %s %f", &e.id, e.name, &e.basic);
    show(&e);
    return 0;
}
