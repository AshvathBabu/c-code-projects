#include <stdio.h>

int main(){
    double x, y;
    int a,b;
    char c,d;

    scanf("%lf",&x);
    scanf("%lf",&y);

    scanf("%d",&a);
    scanf("%d",&b);
    // REMEMBER TO PUT getChar BEFORE the scanf to avoid
    // the character from being consumed instead of the newline
    getchar();
    scanf("%c",&c);
    getchar();
    scanf("%c",&d);

    double sum1 = x + y;
    double difference = x - y;
    double Square = x*x;

    int sum2 = a + b;
    int product1 = a * b;

    printf("sum of double=%lf\n",sum1);
    printf("difference of double=%lf\n",difference);
    printf("square=%lf\n",Square);

    printf("sum of integers=%d\n",sum2);
    printf("product of integers=%d\n",product1);

    
    printf("sum of chars=%d\n",c + d);
    printf("product of chars=%d\n",c * d);
    printf("sum of chars=%c\n",(char) (c + d));
    printf("product of chars=%c\n",(char) (c * d));

return 0;
}