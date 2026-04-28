#include <stdio.h>
#include <string.h>

// Function to replace char in string
void replaceAll(char *str, char c, char e){
    for(int i = 0; str[i] != '\0';i++){ // we do this to find the end of the string
        if(str[i] == c){ // looks for the character in the string
            str[i] = e; // replaces it with the new character
        }
    }

}

int main(){
    char str[50];
    char c,e;
while(1){
    printf("Enter Your Text:\n");
    fgets(str,sizeof(str),stdin);
    str[strcspn(str, "\n")] = '\0'; // replacing newline with null terminator

    if (strcmp(str, "stop") == 0) { // this is for exiting the loop
            break; 
        }
   
    printf("Enter the character you wish to replace:\n");
    scanf(" %c",&c);

    printf("Enter the character to be replaced with:\n");
    scanf(" %c",&e);

    while (getchar() != '\n'); 

    replaceAll(str, c, e); // function is first executed which modifies the string
    printf("The New String is: %s\n", str); //modified string is then printed out

}
return 0;
}