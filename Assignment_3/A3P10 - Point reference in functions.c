#include <stdio.h>

float product(float a, float b){
    return a * b;
}
void productbyref(float a, float b, float *p){
    *p = a * b;
}
void modifybyref(float *a, float *b){
    *a += 3;
    *b += 11;
}
int main(){
    float a, b;
    float p;
    scanf("%f", &a);
    scanf("%f", &b);
    printf("Product : %f\n", product(a,b));
    productbyref(a,b,&p);
    printf("Product : %f\n", p);

    printf("a = %f & b = %f\n",a,b);
    modifybyref(&a,&b);
    printf("after modification\n");
    printf("a = %f & b = %f\n",a,b);
    return 0;
}