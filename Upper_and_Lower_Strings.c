// Upper String and Lower String

#include <stdio.h>
#include <string.h>
#include <ctype.h>

int main() {
    char str[100], upper[100], lower[100];
    fgets(str, sizeof(str), stdin);
    str[strcspn(str, "\n")] = '\0';

    int i = 0;
    for(i = 0; str[i] != '\0'; i++) {
        char ch = tolower(str[i]);
        lower[i] = ch;

        ch = toupper(str[i]);
        upper[i] = ch;
    }
    upper[i] = '\0';
    lower [i] = '\0';

    printf("%s\n", upper);
    printf("%s\n", lower);

    return 0;
}