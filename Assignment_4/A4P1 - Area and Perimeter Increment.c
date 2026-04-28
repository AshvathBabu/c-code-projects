#include <stdio.h>
#include <math.h>

// 1. Lower Limit and Upper limit 2. increment

int main(){
    float x;
    float upper;
    float increment;
    float Area;
    float Perimeter;

    scanf("%f", &x);
    scanf("%f", &upper);
    scanf("%f", &increment);

    for(float i = x; i <= upper; i += increment){
        Area = M_PI * i * i;
        Perimeter = 2 * M_PI * i;
        printf("%f ", i);
        printf("%f ",Area);
        printf("%f",Perimeter);
        printf("\n");
    }
return 0;
}