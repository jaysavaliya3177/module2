/*Write a C program that takes an integer from the user and calculates the sum of its digits
using a while loop.
 Challenge: Extend the program to reverse the digits of the number.*/
#include <stdio.h>

int main() {
    int num, sum = 0, digit;

   
    printf("Enter an integer: ");
    scanf("%d", &num);

    int temp = num; 

    while (temp != 0) {
        digit = temp % 10;   
        sum += digit;        
        temp /= 10;          
    }

    printf("Sum of digits of %d = %d\n", num, sum);

    return 0;
}