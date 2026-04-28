#include <stdio.h>

void triangle(int h, char ch){
    for(int i = 0; i < h; i++){
        for(int j = h; j > i; j--){
            printf("%c", ch);
        }
        printf("\n");
    }
}

int main(){
    int h;
    char ch;

    scanf("%d",&h);
    scanf(" %c",&ch);

    triangle(h,ch);
return 0;
}