#include <stdio.h>

int main() {
    char s1[100], s2[100];
    char *p = s1, *q = s2;
    printf("Enter string: ");
    fgets(s1, sizeof(s1), stdin);
    //scanf("%s", s1);
    while (*p != '\0') {
        *q = *p;
        p++;
        q++;
    }
    *q = '\0';
    printf("Copied string: %s\n", s2);
    return 0;
}
