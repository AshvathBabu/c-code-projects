#include <stdio.h>
float geometric_mean(float arr[], int num){
    float mult = 1.0;
    for(int i = 0 ; i < num; i++){
        mult *= arr[i];
    }
    return mult * 1/num;
}

float highest_number(float arr[], int num){
    float highest = 0;
    for(int i = 0 ; i < num; i++){
        if(arr[i] > highest){
            highest = arr [i];
        }
    }
    return highest;
}

float lowest_number(float arr[], int num){
    float lowest = arr[0];
    for(int i = 0 ; i < num; i++){
        if(arr[i] < lowest){
            lowest = arr [i];
        }
    }
    return lowest;
}

float sum_array(float arr[], int num){
    float sum = 0.0;
    for(int i = 0 ; i < num; i++){
        sum += arr[i];
    }
    return sum;
}

int main(){
    float arr[50];
    char mode;
    int num = 0;
    for(int i = 0 ; i < 15; i++){
        scanf("%f", &arr[i]);
        if(arr[i] < 0){
            break;
        }
        num++;
    }

    printf("Choose your favourite mode\n");
    scanf(" %c", &mode);

    switch(mode){
        case 'm':
        printf("Geometric mean is: %f\n", geometric_mean(arr,num));
        break;
        case 'h':
        printf("Highest Number: %f\n", highest_number(arr,num));
        break;
        case 'l':
        printf("Lowest Number: %f\n", lowest_number(arr,num));
        break;
        case 's':
        printf("Sum of Numbers: %f\n", sum_array(arr,num));
        break;
        default:
        break;
    }

return 0;
}