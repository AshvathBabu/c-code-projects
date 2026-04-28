#include <stdio.h>
#include <stdlib.h>
#include <ctype.h>
#include <string.h>

/*
   CH-230-A
   a4_p11.c
   Ashvath Babu
   ababu@constructor.university
*/

int count_insensitive(char *str, char c){
    int count = 0;
    c = tolower(c);
    for (int i = 0; str[i] != '\0' ; i++){
        char ch = tolower(str[i]); // Convert character to lowercase
       
        if (ch == c) {  // Looks for the particular character entered
         count++; 
        }
    }
    return count; 
}

int main(){
    char c;
    char *str = (char*)malloc(sizeof(char) * 50); //allocate memory

    printf("Enter your text:\n");
    fgets(str, 50, stdin); 
    str[strcspn(str, "\n")] = '\0'; // Remove newline
    
    // we must reallocate memory for the arbitrary length
    //size_t is an unsigned type that helps us store byte lengths
    size_t length = strlen(str) + 1; 
    char *new_str = (char*)malloc(length * sizeof(char));

    strcpy(new_str, str); // Copy new str over the old
    free(str); // Free old storage

    printf("Enter the character you wish to find the count:\n");
    scanf(" %c",&c);

    int output = count_insensitive(new_str,c);
    printf("The character ' %c' occurs '%d' times.\n",c,output);
    
    free(new_str);
    return 0;
}