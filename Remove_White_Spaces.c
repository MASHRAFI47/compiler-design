// Remove White Spaces

#include <stdio.h>
#include <string.h>
#include <ctype.h>
#include <stdbool.h>

int main()
{
    char str[100], new_str[100];
    str[strcspn(str, "\n")] = '\0';
    fgets(str, sizeof(str), stdin);

    int j = 0;
    for(int i = 0; str[i] != '\0'; i++) {
        if(str[i] != ' ') {
            new_str[j] = str[i];
            j++;
        }
    }

    new_str[j] = '\0';

    printf("%s", new_str);
}
