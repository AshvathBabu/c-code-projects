#include <stdio.h>
#include <stdlib.h>

void product(int arr[], int n){
int highest = 0;
int lowest = arr[0];
for(int i = 0; i < n; i++){
    if(arr[i]>highest){
        highest = arr[i];
    }
    if(arr[i] < lowest){
        lowest = arr[i];
    }
}
printf("product of highest and lowest is: %d", highest * lowest);
}

int main(){
    int n;
    scanf("%d", &n);

    int *arr = (int*)(malloc(sizeof(int)*n));

    for(int i = 0; i < n; i++){
        scanf("%d",&arr[i]);
    }
    product(arr,n);
    free(arr);

}