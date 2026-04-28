#include <stdio.h>

float convert(int cm){
    return (float) cm / 100000;
}

int main(){
    float km;
    int cm;
    scanf("%d", &cm);
    km = convert(cm);
    printf("Result of conversion: %f", km);
    return 0;
}