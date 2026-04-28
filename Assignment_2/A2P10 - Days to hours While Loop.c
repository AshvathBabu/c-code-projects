#include <stdio.h>

int main(){
    int n;
    int i = 1;
    scanf("%d", &n);
    
    while(i <= n){
        int hours = i * 24;
        if(i == 1){
        printf("%d day = %d hours\n", i, hours);
        }else{
        printf("%d days = %d hours\n", i, hours);
        }
        i++;
    }
return 0;
}