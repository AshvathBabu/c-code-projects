#include <stdio.h>

int main(){
    float x;
    int n;
    scanf("%f", &x);

    while(1){ // infinite loop
     scanf("%d",&n);
    if(n<=0){
        printf("Input is invalid, reenter value\n"); 
    }else{
        for(int i = 0; i < n;i++){
            printf("%f\n", x);
        }
    break; //exit loop
    }
}
return 0;
}