#include <stdio.h>
#include <math.h>

void proddivpowinv (float a, float b, float *prod, float *div,
float *pwr, float *invb){
    *prod = a * b;
    *div = a/b;
    *pwr = pow(a,b);
    *invb = (float) 1.0 / b;
}

int main(){
    float a, b;
    float prod,div,pwr,invb;

    scanf("%f", &a);
    scanf("%f", &b);

    proddivpowinv(a,b,&prod,&div,&pwr,&invb);

    printf("Product: %f\n", prod);
    printf("Division: %f\n", div);
    printf("power: %f\n", pwr);
    printf("invb: %f\n", invb);
return 0;
}