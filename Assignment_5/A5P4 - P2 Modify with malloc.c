#include <stdio.h>
#include <stdlib.h>

void divby5(float arr[], int size){
    for(int i = 0; i < size; i++){
        arr[i] /= 5;
    }
}

int main(){
int n;
scanf("%d", &n);

float *arr = (float*) malloc(sizeof(float) * n);
if(arr == NULL){
    return 1;
}

int size = n;

for(int i = 0; i < n; i++){
    scanf("%f", &arr[i]);
}

printf("Before:\n");

for(int i = 0; i < size; i++){
    printf("%.3f ", arr[i]);
}
printf("\n");
printf("After:\n");
divby5(arr,size);
for(int i = 0; i < size; i++){
    printf("%.3f ", arr[i]);
}
free(arr);
return 0;
}
