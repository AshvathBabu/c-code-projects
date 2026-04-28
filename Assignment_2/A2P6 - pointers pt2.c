#include <stdio.h>

int main(){
    double x , y;
    scanf("%f", &x);
    scanf("%f", &y);
    double* ptr_one = &x;
    double* ptr_two = &x;
    double* ptr_three = &y;
    printf("%d\n", ptr_one);
    printf("%d\n", ptr_two);
    printf("%d\n", ptr_three);


return 0;
}