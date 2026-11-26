#include <stdio.h>

int main() {
    char s[100];
    char *p = s;
    int len = 0;
    printf("Enter a string: ");
    scanf("%s", s);
    while (*p != '\0') {
        len++;
        p++;
    }
    printf("Length = %d\n", len);
    return 0;
}
