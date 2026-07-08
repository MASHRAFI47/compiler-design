#include <stdio.h>
#include <stdbool.h>
#include <string.h>

bool regex(char *str) {
    int i = 0;
    while(str[i] != '\0') {
        if(str[i] != 'a' && str[i] != 'b') {
            return false;
        }
        i++;
    }
    return true;
}

int main() {
    char str[1000];
    fgets(str, sizeof(str), stdin);
    str[strcspn(str, "\n")] = '\0';

    // int len = strlen(str);

    if(regex(str)) {
        printf("valid for (a|b)*");
    }
    else {
        printf("Invalid");
    }
    
    return 0;
}