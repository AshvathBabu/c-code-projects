#include <stdio.h>

int main(){
    int a;
    scanf("%d", &a);
    int* ptr_a = &a;
    printf("%d\n", a);
    printf("%u\n", &a);
    printf("%d\n", *ptr_a + 5);
    printf("%d\n", ptr_a + 5);
return 0;
}