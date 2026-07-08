#include <stdio.h>
#include <stdbool.h>
#include <string.h>

bool regex(char *str) {
    int i = 0;
    if((str[i] == 'a' && str[i+1] == 'b') || (str[i] == 'b' && str[i+1] == 'a')) {
        return true;
    }
    else {
        return false;
    }
}

int main() {
    char str[1000];
    fgets(str, sizeof(str), stdin);
    str[strcspn(str, "\n")] = '\0';

    // int len = strlen(str);

    if(regex(str)) {
        printf("valid for ab|ba");
    }
    else {
        printf("Invalid");
    }
    
    return 0;
}