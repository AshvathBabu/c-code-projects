#include <stdio.h>

float to_pounds(int kg, int g){
    return (kg*2.2) + ((g/1000.0) *2.2);
}

int main(){
    int kg;
    int g;
    scanf("%d", &kg);
    scanf("%d", &g);
    float pounds = to_pounds(kg,g);
    printf("Result of conversion: %f", pounds);
return 0;
}