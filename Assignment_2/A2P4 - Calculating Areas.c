#include <stdio.h>

int main(){
    float a, b, h;
    scanf("%f", &a);
    scanf("%f", &b);
    scanf("%f", &h);

    float square = a * a;
    float rectangle =  a * b;
    float triangle  = 0.5 * a * h;
    float trapezoid = 0.5 * (a + b) * h;

    printf("square area= %f\n", square);
    printf("rectangle area= %f\n", rectangle);
    printf("Triangle area= %f\n", triangle);
    printf("trapazoid area= %f\n", trapezoid);
return 0;
}