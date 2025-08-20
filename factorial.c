/*Write a C program that calculates the factorial of a given number using a function.
 Challenge: Implement both an iterative and a recursive version of the factorial function and
compare their performance for large numbers.*/
#include <stdio.h>
#include <time.h>

// Recursive function
long long factorialRecursive(int n) {
    if (n == 0 || n == 1)
        return 1;
    else
        return n * factorialRecursive(n - 1);
}


long long factorialIterative(int n) {
    long long fact = 1;
    for (int i = 1; i <= n; i++) {
        fact *= i;
    }
    return fact;
}

int main() {
    int num;
    clock_t start, end;
    double cpu_time_used;

    printf("Enter a number: ");
    scanf("%d", &num);

    
    start = clock();
    long long recResult = factorialRecursive(num);
    end = clock();
    cpu_time_used = ((double)(end - start)) / CLOCKS_PER_SEC;
    printf("Factorial of %d using Recursion = %lld\n", num, recResult);
    printf("Time taken (Recursion): %f seconds\n", cpu_time_used);

   
    start = clock();
    long long iterResult = factorialIterative(num);
    end = clock();
    cpu_time_used = ((double)(end - start)) / CLOCKS_PER_SEC;
    printf("Factorial of %d using Iteration = %lld\n", num, iterResult);
    printf("Time taken (Iteration): %f seconds\n", cpu_time_used);

    return 0;
}