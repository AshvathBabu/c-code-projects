#include <stdio.h>

int negativeprint(int n){
    int count = 0;
    if(count == n){
        return 1;
    }
   
    if(n == 1){
      printf("%d", n);  
    }else{
    printf("%d, ", n);
    negativeprint(n-1);
    }
}

int main(){
    int n;
    scanf("%d", &n);

    negativeprint(n);

return 0; 
}