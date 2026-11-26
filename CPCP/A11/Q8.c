#include <stdio.h>

struct Student {
    int roll;
    char name[50];
    float m[3];
};

int main() {
    struct Student s[5];
    int i, j;
    for (i = 0; i < 5; i++) {
        printf("Enter roll, name and 3 marks for student %d: ", i + 1);
        scanf("%d %s %f %f %f", &s[i].roll, s[i].name, &s[i].m[0], &s[i].m[1], &s[i].m[2]);
    }
    printf("\nStudent Details:\n");
    for (i = 0; i < 5; i++) {
        printf("Roll: %d, Name: %s, Marks: ", s[i].roll, s[i].name);
        for (j = 0; j < 3; j++) {
            printf("%.2f ", s[i].m[j]);
        }
        printf("\n");
    }
    return 0;
}
