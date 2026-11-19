#include <stdio.h>

int main() {
    char s1[100], s2[100];
    char *p = s1, *q = s2;
    int same = 1;
    printf("Enter first string: ");
    scanf("%s", s1);
    printf("Enter second string: ");
    scanf("%s", s2);
    while (*p != '\0' || *q != '\0') {
        if (*p != *q) {
            same = 0;
            break;
        }
        p++;
        q++;
    }
    if (same) {
        printf("Strings are equal\n");
    } else {
        printf("Strings are not equal\n");
    }
    return 0;
}
