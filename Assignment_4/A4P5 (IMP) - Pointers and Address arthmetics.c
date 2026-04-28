#include <stdio.h>
#include <string.h>
#include <ctype.h>

int count_consonants(char str[]){
    int count = 0;
    char *ptr = str;
    while (*ptr != '\0') { 
    char ch = tolower(*ptr);
    if(isalpha(ch) && !(ch == 'a' || ch == 'e' || ch == 'i' ||
        ch == 'o' || ch == 'u')){
            count++;
        }
    ptr++;
    }
    return count;
}

int main(){
    while(1){
    char str[100];
    fgets(str,sizeof(str),stdin);
    str[strcspn(str,"\n")] = '\0';
    if (strlen(str) == 0) {
        break;
    }
    printf("Number of consonants= %d\n", count_consonants(str));
}
return 0;
}