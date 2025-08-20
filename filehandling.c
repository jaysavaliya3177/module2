/*Write a C program to create a file, write a string into it, close the file, then
open the file again to read and display its contents.*/
#include <stdio.h>
#include <stdlib.h>

int main() {
    FILE *fptr;
    char str[100];

   
    fptr = fopen("sample.txt", "w");  
    if (fptr == NULL) {
        printf("Error opening file!\n");
        exit(1);
    }

    printf("Enter a string to write into the file: ");
    fgets(str, sizeof(str), stdin);

    fprintf(fptr, "%s", str);  
    fclose(fptr);  
    printf("Data written to file successfully.\n");

    
    fptr = fopen("sample.txt", "r");  
    if (fptr == NULL) {
        printf("Error opening file!\n");
        exit(1);
    }

    printf("\nContents of the file:\n");
    while (fgets(str, sizeof(str), fptr) != NULL) {
        printf("%s", str);
    }

    fclose(fptr);  
    return 0;
}