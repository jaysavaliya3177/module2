/*Write a C program that takes a number as input and checks whether it is a palindrome using
a function.
 Challenge: Modify the program to check if a given string is a palindrome.*/
#include <stdio.h>


int isNumberPalindrome(int num) {
    int original = num, reversed = 0, digit;
    
    while (num != 0) {
        digit = num % 10;        
        reversed = reversed * 10 + digit;
        num /= 10;                
    }
    
    return (original == reversed);
}

int main() {
    int num;
    
    printf("Enter a number: ");
    scanf("%d", &num);
    
    if (isNumberPalindrome(num))
        printf("%d is a Palindrome number.\n", num);
    else
        printf("%d is NOT a Palindrome number.\n", num);
    
    return 0;
}