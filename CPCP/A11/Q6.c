#include <stdio.h>

int main() {
    char s[100];
    char *p = s;
    int len = 0;
    printf("Enter a string: ");
    fgets(s, sizeof(s), stdin);
    while (*p != '\n') {
        len++;
        p++;
    }
    printf("Length = %d\n", len);
    return 0;
}
