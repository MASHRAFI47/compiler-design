// Count Character Frequency

#include <stdio.h>
#include <string.h>
#include <ctype.h>
#include <stdbool.h>

int main()
{
    char str[100];
    str[strcspn(str, "\n")] = '\0';
    fgets(str, sizeof(str), stdin);

    char freq[26] = {0};

    for(int i = 0; str[i] != '\0'; i++) {
        char ch = str[i];
        int ascii = ch - 'a';
        freq[ascii]++;
    }

    for(int i = 0; i < 26; i++) {
        if(freq[i] != 0) {
            printf("%c : %d\n", i+'a', freq[i]);
        }
    }
}
