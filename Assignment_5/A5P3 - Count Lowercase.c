#include <stdio.h>
#include <string.h>

int count_lower(char* str){
    int count = 0;
    while (*str != '\0') {
        char ch = *str;
        if(ch >= 97 && ch <= 122){
            count++;
        }
        str++;
}
    return count;
}

int main(){
    char str[50];

    while(1){
    fgets(str, sizeof(str), stdin);
    if(*str == '\n'){
        break;
    }
    str[strcspn(str, "\n")] = '\0';

    printf("Number of Lowercase: %d\n", count_lower(str));

    }

return 0;
}