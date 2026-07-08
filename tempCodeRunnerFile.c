void extractComments(char *str) {
    int i = 0; 
    if(str[i] == '/' && str[i+1] == '/') {
        i+=2;
        
        while(str[i] != '\0' && str[i] != '\n') {
            printf("%c", str[i++]);
        }
        printf("\n");
    }
}