#include <stdio.h>
#include <stdbool.h>
#include <string.h>

bool regex(char *str) {
    int i = 0;
    if(str[i] != '0') {
        return false;
    }
    i++;

    while(str[i] == '1' && str[i] == '0') {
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
        printf("valid for 0(1|0)*");
    }
    else {
        printf("Invalid");
    }
    
    return 0;
}