#include <stdio.h>
#include <string.h>
#include <ctype.h>

int count_consonants(char str[]){
    int num = strlen(str);
    int count = 0;
    for(int i = 0; i < num; i++){
        //a e i o u
        if(!(tolower(str[i]) == 'a' || tolower(str[i]) == 'e' || tolower(str[i]) == 'i' ||
        tolower(str[i]) == 'o' || tolower(str[i]) == 'u')){
            count++;
        }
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