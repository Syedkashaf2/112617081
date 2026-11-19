#include <stdio.h>

int main() {
    char s[100];
    char *p = s;
    int len = 0;
    printf("Enter string: ");
    //scanf("%s", s);
    fgets(s, sizeof(s), stdin);

    while (*p != '\0') {
        len++;
        p++;
    }
    printf("Length = %d\n", len);
    return 0;
}
