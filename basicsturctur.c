/*Write a C program that includes variables, constants, and comments. Declare
and use different data types (int, char, float) and display their values.*/
#include <stdio.h>

int main() {
    
    const float PI = 3.14159;  

    
    int age = 20;             
    char grade = 'A';         
    float height = 5.9;      

    
    printf("Demonstration of Variables, Constants, and Data Types in C\n\n");

    printf("Integer variable (age): %d\n", age);
    printf("Character variable (grade): %c\n", grade);
    printf("Float variable (height): %.2f\n", height); 
    printf("Constant value (PI): %.5f\n", PI);

    
    float circle_area = PI * 2 * 2;  
    printf("Area of circle with radius 2: %.2f\n", circle_area);

    return 0;  