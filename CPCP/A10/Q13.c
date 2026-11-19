#include <stdio.h>

int main() {
    char s1[100], s2[100];
    char *p = s1, *q = s2;
    int same = 1;
    printf("Enter first string: ");
    //scanf("%s", s1);
    fgets(s1, sizeof(s1), stdin);

    printf("Enter second string: ");
    //scanf("%s", s2);
    fgets(s2, sizeof(s2), stdin);

    while (*p != '\0' || *q != '\0') {
        //printf("p = %c : q = %c\n", *p, *q);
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
