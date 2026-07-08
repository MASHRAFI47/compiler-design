// Palindrome Check

#include <stdio.h>
#include <string.h>
#include <ctype.h>
#include <stdbool.h>

int main() {
    char str[100];
    fgets(str, sizeof(str), stdin);
    str[strcspn(str, "\n")] = '\0';

    bool palindrome = true;
    for(int i = 0, j = strlen(str)-1; i < j; i++, j--) {
        if(str[i] != str[j]) {
            palindrome = false;
            break;
        }
    }

    if(palindrome)
        printf("Palindrome");
    else
        printf("Not Palindrome");

    return 0;
}