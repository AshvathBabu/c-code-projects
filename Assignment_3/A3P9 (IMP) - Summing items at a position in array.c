#include <stdio.h>
double sum25(double v[], int n){
    double sum = 0; 
    sum += v[1];    // Add the element at position 2
    sum += v[4];    // Add the element at position 5

    return sum;
}

int main(){
    double v[20];
    int n;
    double sum = 0.0;
    scanf("%d", &n);
    if(n < 5 ){
        printf("Too few values, minimum 5");
        return 1;
    }

    if(n > 20){
        printf("Cannot enter more than 20 values");
        return 1;
    }

    for(int i = 0 ; i < n; i++){
        scanf("%lf", &v[i]);
    }
    sum = sum25(v,n);
    printf("sum=%lf",sum);
return 0;
}