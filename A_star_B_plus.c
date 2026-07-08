#include <stdio.h>
#include <stdbool.h>

bool aStar_bPlus(char *str){
    int i = 0;
    while(str[i] == 'a') {
        i++;
    }

    if(str[i] != 'b') {
        return false;
    }

    while(str[i] == 'b') {
        i++;
    }

    if(str[i] == '\0') {
        return true;
    }
}

int main() {
    char str[1000];
    fgets(str, sizeof(str), stdin);
    str[strcspn(str, "\n")] = '\0';

    if(aStar_bPlus(str)) {
        printf("valid for a star");
    }
    else {
        printf("Invalid");
    }
    
    return 0;
}