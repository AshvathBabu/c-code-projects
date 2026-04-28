#include <stdio.h>

int main(){
    char x;
    scanf("%c", &x);

    if(x >= 48 && x <= 57){
        printf("%d is a digit\n", x);
    } else if(x >= 65 && x <= 90 || x >= 97 && x <= 122){
        printf("%c is a character\n", x);
    } else{
        printf("%c is some other character\n", x);
    }
return 0;
}