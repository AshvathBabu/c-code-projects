#include <stdio.h>
#include <stdlib.h>
void matrix_form(int arr[30][30], int n){
    printf("Entered Matrix is:\n");
    for(int i = 0; i < n; i++){
        for(int j = 0; j < n; j++){
            printf("%d ",arr[i][j]);
        }
        printf("\n");
    }
}

void under_diagonal(int arr[30][30], int n){
    printf("Under the diagonal:\n");
    for(int i = 1; i < n; i++){
        for(int j = 0; j < n; j++){
            if(i + j > n - 1){ // used to identify the secondary daigonal
               printf("%d ", arr[i][j]);
            }
        }
    }
}

int main(){
    int arr[30][30];
    int n;
    scanf("%d", &n);
    getchar();
    for(int i = 0; i < n; i++){
        for(int j = 0; j < n; j++){
            scanf("%d",&arr[i][j]);
        }
    }
matrix_form(arr,n);
under_diagonal(arr,n);
    
return 0;
}