#include <stdio.h>

struct Student {
    int roll;
    char name[50];
    float m[5];
};

void result(struct Student s) {
    int i;
    float total = 0, per;
    for (i = 0; i < 5; i++) {
        total += s.m[i];
    }
    per = total / 5.0;
    printf("Total = %.2f\nPercentage = %.2f%%\n", total, per);
}

int main() {
    struct Student s;
    int i;
    printf("Enter roll and name: ");
    scanf("%d %s", &s.roll, s.name);
    printf("Enter marks in 5 subjects: ");
    for (i = 0; i < 5; i++) {
        scanf("%f", &s.m[i]);
    }
    result(s);
    return 0;
}
