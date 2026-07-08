#include <stdio.h>
#include <stdbool.h>
#include <string.h>

bool regex(char *str) {
    int i = 0;
    if(str[i] != 'a') {
        return false;
    }
    i++;
    
    while (str[i] == 'b') {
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
        printf("valid for ab*");
    }
    else {
        printf("Invalid");
    }
    
    return 0;
}