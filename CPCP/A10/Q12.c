#include <stdio.h>

int main() {
    char s1[200], s2[100];
    char *p = s1, *q = s2;
    printf("Enter first string: ");
    //scanf("%s", s1);
    fgets(s1, sizeof(s1), stdin);
    printf("Enter second string: ");
    //scanf("%s", s2);
    fgets(s2, sizeof(s2), stdin);

    while (*p != '\n') {
        p++;
    }

    while (*q != '\n') {
        *p = *q;
        p++;
        q++;
    }
    *p = '\0';
    printf("Concatenated string: %s\n", s1);
    return 0;
}
