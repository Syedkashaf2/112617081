#include <stdio.h>

int main() {
    char s[100], temp;
    char *p = s, *q = s;
    printf("Enter string: ");
    scanf("%s", s);
    while (*q != '\0') {
        q++;
    }
    q--;
    while (p < q) {
        temp = *p;
        *p = *q;
        *q = temp;
        p++;
        q--;
    }
    printf("Reversed string: %s\n", s);
    return 0;
}
