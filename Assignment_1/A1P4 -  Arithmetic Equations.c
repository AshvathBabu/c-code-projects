#include <stdio.h>

int main(){
    int x = 17;
    int y = 4;
    int sum = x + y;
    int product = x * y;
    int difference = x - y;
    float division = (float) x / y;
    int remainder = x%y;
    printf("x = %d\n", x);
    printf("y = %d\n", y);
    printf("sum = %d\n", sum);
    printf("product = %d\n", product);
    printf("difference = %d\n", difference);
    printf("division = %lf\n", division);
    printf("remainder of division = %d\n", remainder);
return 0;
}

//Remember to end line as well as using (float) near variables that
//must be converted