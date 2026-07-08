// String Reverse

#include <stdio.h>
#include <string.h>
#include <ctype.h>

int main() {
    char str[100], rev[100];
    fgets(str, sizeof(str), stdin);
    str[strcspn(str, "\n")] = '\0';

    int len = strlen(str) - 1;

    for(int i = 0; str[i] != '\0'; i++) {
        rev[i] = str[len];
        len--;
    }

    rev[len] = '\0';

    printf("%s", rev);

    return 0;
}