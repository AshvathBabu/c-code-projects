#include <stdio.h>
#include <stdlib.h>

void readmatrix(int ***arr, int row, int col, int dep){
    for (int i=0; i<row; i++){
        for(int j=0; j<col; j++){
            for (int k=0; k<dep; k++){
                printf("[%d][%d][%d]: ", i+1, j+1, k+1);
                scanf("%d", &arr[i][j][k]);

            }
        }
    }
}

void printmatrix(int ***arr, int row, int col, int dep){
    for (int k=0; k<dep; k++){
        for(int i=0; i<row; i++){
            for(int j=0; j<col; j++){
                printf("%d ", arr[i][j][k]);
            }
            printf("\n");
        }
        printf("\n");
    }
}
int main(){
    int n, m, p;
    printf("give n: ");
    scanf("%d", &n);
    printf("give m: ");
    scanf("%d", &m);
    printf("give p: ");
    scanf("%d", &p);

    int ***mat1;
    mat1 = (int***)malloc(sizeof(int**)*n);
    if (mat1 == NULL)
        exit(1);
    for (int i=0; i<n; i++){
        mat1[i] = (int**)malloc(sizeof(int*)*m);
        for (int j=0; j<m; j++){
            mat1[i][j] = (int*)malloc(sizeof(int)*p);
        }
    }

    readmatrix(mat1, n, m, p);
    printmatrix(mat1, n, m, p);

    for (int i=0; i<n; i++){
        for (int j=0; j<m; j++){
            free(mat1[i][j]);
        }
        free(mat1[i]);
    }
    free(mat1);
}
