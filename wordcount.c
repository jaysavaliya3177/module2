/*Write a C program that counts the number of words in a sentence entered by the user.
 Challenge: Modify the program to find the longest word in the sentence.*/
#include <stdio.h>
#include <string.h>
#include <ctype.h>

int main() {
    char str[200];
    int wordCount = 0, i, length;
    int maxLen = 0, currentLen = 0;
    char longestWord[50], tempWord[50];

    printf("Enter a sentence: ");
    fgets(str, sizeof(str), stdin);

    length = strlen(str);

    for (i = 0; i <= length; i++) {
        if (isalpha(str[i])) {  
            tempWord[currentLen++] = str[i];
        } else {
            if (currentLen > 0) {
                tempWord[currentLen] = '\0'; 
                wordCount++;

                if (currentLen > maxLen) {
                    maxLen = currentLen;
                    strcpy(longestWord, tempWord);
                }
                currentLen = 0;
            }
        }
    }

    printf("Total words: %d\n", wordCount);
    printf("Longest word: %s (Length: %d)\n", longestWord, maxLen);

    return 0;
}