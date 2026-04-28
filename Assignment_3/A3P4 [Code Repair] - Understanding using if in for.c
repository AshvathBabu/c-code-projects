#include <stdio.h>
int position(char str[],  char c)
{
int idx;
/* Loop until end of string */
for (idx = 0; str[idx] != '\0'; ++idx){
/* do nothing */
        if (str[idx] == c) {
            return idx; // Return position when character is found
        }
    }
    return -1;
}

int main() {
char line[80];
while (1) {
printf("Enter string:\n");
fgets(line, sizeof(line), stdin);
int chpos = position(line, 'g');
printf("The first occurrence of 'g' is: %d\n", chpos+1);
}
return 0; 
}