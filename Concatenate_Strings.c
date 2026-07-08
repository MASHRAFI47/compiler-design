// Count Character Frequency

#include <stdio.h>
#include <string.h>
#include <ctype.h>
#include <stdbool.h>

int main()
{
    char str[100], str2[100];
    fgets(str, sizeof(str), stdin);
    str[strcspn(str, "\n")] = '\0';
    
    fgets(str2, sizeof(str2), stdin);
    str2[strcspn(str2, "\n")] = '\0';

    int i = 0;
    while(str[i] != '\0') {
        i++;
    }

    int j = 0;
    while(str2[j] != '\0') {
        str[i] = str2[j];
        j++;
        i++;
    }

    str[i] = '\0';

    printf("%s", str);
}
