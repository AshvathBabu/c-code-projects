#include <stdio.h>
// Logic works that it will loop UNTIL the final number of columns (m+n-1) are met
void print_form(int n, int m, char c){
    for(int j = m ; j <= (m+n-1); j++){//This loop controls the number of characters printed per row.
        for(int i = 0; i < j; i++){//This loop controls the printing of characters in each row.
            printf("%c",c);
        }
        printf("\n");
    }
}

int main(){
    int n,m;
    char c;
    scanf("%d", &n);
    scanf("%d", &m);
    scanf(" %c", &c);
    print_form(n,m,c);
return 0;
}