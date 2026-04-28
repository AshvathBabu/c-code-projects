#include <stdio.h>
#include <stdlib.h>

int highest_value(int arr[], int n){
    int highest = 0;
    for(int i = 0; i < n; i++){
        if(arr[i] > highest){
            highest = arr[i];
        }
    }
    return highest;
}

int lowest_value(int arr[], int n){
    int lowest = arr[0];
    for(int i = 0; i < n; i++){
        if(arr[i] < lowest){
            lowest = arr[i];
        }
    }
    return lowest;
}

int main(){
    int n;
    scanf("%d", &n);

    int *arr = (int*)(malloc(sizeof(int) * n));
    if(arr == NULL){
        printf("memory allocation failed");
        return 1;
    }

    for(int i = 0; i < n; i++){
        scanf("%d", &arr[i]);
    }
    
    printf("Highest value: %d\n", highest_value(arr,n));
    printf("Lowest value: %d\n", lowest_value(arr,n));

    free(arr);
return 0;
}