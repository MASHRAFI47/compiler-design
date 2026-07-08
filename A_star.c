#include <stdio.h>
#include <stdbool.h>

bool aStar(char *str){
    for(int i = 0; str[i] != '\0'; i++) {
        if(str[i] != 'a') {
            return false;
        }
    }
    return true;
}

int main() {
    char str[1000];
    fgets(str, sizeof(str), stdin);
    str[strcspn(str, "\n")] = '\0';

    if(aStar(str)) {
        printf("valid for a star");
    }
    else {
        printf("Invalid");
    }
    
    return 0;
}