#include <stdio.h>
#include <stdbool.h>
#include <string.h>

bool regex(char *str) {
    // (a|b)c+d
    int i = 0;
    if(str[i] != 'a' && str[i] != 'b') {
        return false;
    }
    i++;

    if(str[i] != 'c') {
        return false;
    }
    i++;

    while(str[i] == 'c'){
        i++;
    }

    if(str[i] !='d') {
        return false;
    }
    i++;

    return str[i] == '\0';
}

int main() {
    char str[1000];
    fgets(str, sizeof(str), stdin);
    str[strcspn(str, "\n")] = '\0';

    // int len = strlen(str);

    if(regex(str)) {
        printf("valid for (a|b)c+d");
    }
    else {
        printf("Invalid");
    }
    
    return 0;
}