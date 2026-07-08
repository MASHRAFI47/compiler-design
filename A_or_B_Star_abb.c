#include <stdio.h>
#include <stdbool.h>
#include <string.h>

bool regex(char *str, int len) {
    if(str[len] == 'b' && str[len-1] == 'b' && str[len-2] == 'a') {
        for(int i = 0; i < len-2; i++) {
            if(str[i] != 'a' && str[i] != 'b') {
                return false;
            }
        }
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

    int len = strlen(str);

    if(regex(str, len-1)) {
        printf("valid for (a|b)*abb");
    }
    else {
        printf("Invalid");
    }
    
    return 0;
}