#include <stdio.h>
#include <string.h>

int main(){
    char one[100];
    char two[100];
    char three[100];
    char c;
    int found = 0;

    fgets(one, sizeof(one), stdin);
    fgets(two, sizeof(two), stdin);
    scanf(" %c", &c);
    
    one[strcspn(one, "\n")] = '\0';  // Finds '\n' and replaces it with '\0'
    two[strcspn(two, "\n")] = '\0';

    printf("length1 = %d\n", strlen(one));
    printf("length2 = %d\n", strlen(two));
    strcat(one, two);
    printf("concatenation = %s\n", one);
    strcpy(three, two);
    printf("Copy= %s\n", three);
    if(strcmp(one, two) == 1){
        printf("two is smaller than one\n");
    }else{
        printf("one is smaller than two\n");  
    }

    for(int i = 0; i < strlen(two); i++){
        if(two[i] == c){
            printf("position=%d\n", i);
            found = 1;
            break;
        }
    }
    if(found != 1){
        printf("Does not contain the character\n");
    }
return 0;
}