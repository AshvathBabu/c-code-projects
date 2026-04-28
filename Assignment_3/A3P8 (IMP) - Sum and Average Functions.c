#include <stdio.h>

float sumcompute(float number[], int count) {
    float sum = 0;
    for(int i = 0;  i < count; i++){
        sum += number[i];
    }
    return sum;
}

float avcompute(float sum, int count) {
    if(count == 0){
        printf("too few values");
        return 0;
    }
    return sum / count;
}

int main(){
    float number[10];
    float sum = 0.0;
    float average = 0.0;
    int count = 0;

    for(int i = 0 ; i < 10; i++){
        scanf("%f", &number[count]);
        if(number[count] == -99.0){
            break;
        }
        count++;
    }

    if(count>0){
        sum = sumcompute(number, count);
        average = avcompute(sum, count);
        printf("Sum is: %.2f\n", sum);
        printf("Average is: %.2f", average);
    }else{
        printf("Too few values");
    }
return 0;
}