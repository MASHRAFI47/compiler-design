#include <stdio.h>
#include <string.h>
#include <ctype.h>
#include <stdbool.h>

#define MAX 1000


const char *keywords[] = {
    "int", "float", "double", "char", "if", "else", "for", "while", "do", "return",
    "void", "switch", "case", "break", "continue", "default", "long", "short", "unsigned",
    "signed", "const", "sizeof", "struct", "union", "typedef", "enum", "static", "extern", "register", "volatil"
};

int num_of_keywords = 30;
bool isKeyword(char *word) {
    for(int i = 0; i < num_of_keywords; i++) {
        if(strcmp(word, keywords[i]) == 0) {
            return true;
        }
    }
    return false;
}


bool isValidIdentifier(char *str) {
    if(!isalpha(str[0]) && str[0] != '_') {
        return false;
    }
    for(int i = 1; str[i] != '\0'; i++) {
        if(!isalnum(str[i]) && str[i] != '_') {
            return false;
        }
    }
    return true;
}

bool isNumber(char *str) {
    int i = 0;
    if(str[0] == '+' || str[0] == '-') {
        i++;
    }

    while(str[i] != '\0') {
        if(!isdigit(str[i])) {
            return false;
        }
        i++;
    }

    return true;
}


bool isOperator(char ch) {
    char operators[] = "+-*/|&^<>!=%";

    for(int i = 0; operators[i] != '\0'; i++) {
        if(ch == operators[i]) {
            return true;
        }
    }
    return false;
}

bool isSpecialCharacter(char ch) {
    char operators[] = "();,.{}[]#";

    for(int i = 0; operators[i] != '\0'; i++) {
        if(ch == operators[i]) {
            return true;
        }
    }
    return false;
}


void extractComments(char *str) {
    int i = 0;

    while(str[i] != '\0') {
        // single line comment
        if(str[i] == '/' && str[i+1] == '/') {
            i+=2;
            
            while(str[i] != '\0' && str[i] != '\n') {
                printf("%c", str[i++]);
            }
            printf("\n");
        }
        //multi line comment
        else if(str[i] == '/' && str[i+1] == '*') {
            i+=2; // for /*

            while(str[i] != '\0' && !(str[i] == '*' && str[i+1] == '/')) {
                printf("%c", str[i++]);
            }

            i+=2; // for */
            printf("\n");
        }
        else {
            i++;
        }
    }
}


void extractStringLiterals(char *str) {
    int i = 0;

    while(str[i] != '\0') {
        if(str[i] == '"') {
            i+=1;

            while(str[i] != '\0' && str[i] != '"') {
                printf("%c", str[i++]);
            }
            i+=1;
            printf("\n");
        }
        else {
            i++;
        }
    }
}


int main() {
    char code[MAX];
    int c, idx=0;

    while((c=getchar()) != EOF) {
        code[idx++] = (char)c;
    }

    extractComments(code);
    extractStringLiterals(code);

    char token[MAX];
    int j = 0;

    for(int i = 0; code[i] != '\0'; i++) {
        if(isalnum(code[i]) || code[i] == '_') {
            token[j++] = code[i];
        }
        else {
            if(j != 0) {
                token[j] = '\0';
                if(isKeyword(token)) {
                    printf("%s : Keyword\n", token);
                }
                else if(isValidIdentifier(token)) {
                    printf("%s : Identifier\n", token);
                }
                else if(isNumber(token)) {
                    printf("%s : Number\n", token);
                }

                j = 0;
            }

            if(isOperator(code[i])) {
                printf("%c : Operator\n", code[i]);
            }
            else if(isSpecialCharacter(code[i])) {
                printf("%c : Special Character\n", code[i]);
            }
        }
    }
    if(j != 0) {
        token[j] = '\0';
        if(isKeyword(token)) {
            printf("%s : Keyword\n", token);
        }
        else if(isValidIdentifier(token)) {
            printf("%s : Identifier\n", token);
        }
        else if(isNumber(token)) {
            printf("%s : Number\n", token);
        }

        j = 0;
    }

    return 0;
}