#include <stdio.h>

int main(){
    char ch;
    int n;
    printf("Enter Number of Entries");
    scanf("%d",&n);
    while(1){
        scanf(" %c",&ch); // SPACE BEFORE % TO REMOVE NEWLINE
        if(ch >= 65 && ch <= 90){
            printf("Reenter character in lowercase\n");
        }else{
            printf("%c, ",ch);
            for(int i = 1 ; i <= n ; i++){
                if(i >= n){
                  printf("%c-%d",ch,i);  
                }else{
                  printf("%c-%d, ",ch,i);
                }
            }
        break;
        }
    }
return 0;
}