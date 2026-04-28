#include <stdio.h>
#include <string.h>

int main(){
    char line[50];
    fgets(line, sizeof(line), stdin);
    line[strcspn(line, "\n")] = '\0';

    for(int i = 0; i < strlen(line); i++){
        printf("%c\n", line[i]);
        printf(" %c\n", line[i + 1]);
        i++;
    }
return 0; 
}
