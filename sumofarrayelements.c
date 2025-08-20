/*Write a C program that takes N numbers from the user and stores them in an array. The
program should then calculate and display the sum of all array elements.
 Challenge: Modify the program to also find the average of the numbers.*/
#include <stdio.h>

int main() {
    int N, i;
    float sum = 0, avg;

    
    printf("Enter how many numbers you want to enter: ");
    scanf("%d", &N);

    int arr[N]; 

   
    printf("Enter %d numbers:\n", N);
    for (i = 0; i < N; i++) {
        scanf("%d", &arr[i]);
        sum += arr[i]; 
    }

    
    avg = sum / N;

    
    printf("Sum of all elements = %.2f\n", sum);
    printf("Average of all elements = %.2f\n", avg);

    return 0;
}