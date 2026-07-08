#include <stdio.h>
#include <stdbool.h>
#include <string.h>

bool regex(char *str) {
    int i = 0;
    if(str[i] != 'a') {
        return false;
    }
    i++;

    if(str[i] != 'b' || str[i+1] != 'c'){
        return false;
    }
    i+=2;

    while(str[i] == 'b' && str[i+1] == 'c') {
        i+=2;
    }

    return true;
}

int main() {
    char str[1000];
    fgets(str, sizeof(str), stdin);
    str[strcspn(str, "\n")] = '\0';

    // int len = strlen(str);

    if(regex(str)) {
        printf("valid for a(bc)+");
    }
    else {
        printf("Invalid");
    }
    
    return 0;
}