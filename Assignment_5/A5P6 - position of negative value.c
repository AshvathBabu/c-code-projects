#include <stdio.h>
#include <stdlib.h>

int main(){
    int n;
    scanf("%d", &n);

    float *arr = (float*) malloc(sizeof(float) * n);
    if(arr == NULL){
        exit(1);
    }
    for(int i = 0; i < n; i++){
        scanf("%f", &arr[i]);
    }

    for (int i = 0; i < n; i++) {
        if (arr[i] < 0) {
            printf("%d\n", i);
        }
    }


    free(arr);
return 0;
}