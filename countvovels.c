/*Write a C program that takes a string from the user and counts the number of vowels and
consonants in the string.
 Challenge: Extend the program to also count digits and special characters.*/
#include <stdio.h>
#include <ctype.h>   


void countCharacters(char str[]) {
    int vowels = 0, consonants = 0, digits = 0, special = 0;
    char ch;

    for (int i = 0; str[i] != '\0'; i++) {
        ch = str[i];

        if (isalpha(ch)) { 
            ch = tolower(ch); 
            if (ch == 'a' || ch == 'e' || ch == 'i' || ch == 'o' || ch == 'u')
                vowels++;
            else
                consonants++;
        }
        else if (isdigit(ch)) {
            digits++;
        }
        else if (ch != ' ') { 
            special++;
        }
    }

    printf("Vowels: %d\n", vowels);
    printf("Consonants: %d\n", consonants);
    printf("Digits: %d\n", digits);
    printf("Special characters: %d\n", special);
}

int main() {
    char str[200];

    printf("Enter a string: ");
    fgets(str, sizeof(str), stdin);  

    countCharacters(str);

    return 0;
}