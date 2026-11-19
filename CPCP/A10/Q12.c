#include <stdio.h>

int main() {
    char s1[200], s2[100];
    char *p = s1, *q = s2;
    printf("Enter first string: ");
    scanf("%s", s1);
    printf("Enter second string: ");
    scanf("%s", s2);
    while (*p != '\0') {
        p++;
    }
    while (*q != '\0') {
        *p = *q;
        p++;
        q++;
    }
    *p = '\0';
    printf("Concatenated string: %s\n", s1);
    return 0;
}
