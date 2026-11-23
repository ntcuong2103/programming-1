#include <stdio.h>


int add (int a, int b) {
    return a + b;
}

int subtract (int a, int b) {
    return a - b;
}

int multiply (int a, int b) {
    return a * b;
}

int divide (int a, int b) {
    if (b == 0) {
        printf("Error: Division by zero\n");
        return 0; // Return 0 or handle the error as needed
    }
    return a / b;
}

int main() {
    int (*operation)(int, int); // Declare a function pointer

    operation = add; // Assign the add function to the pointer
    printf("Addition: %d\n", operation(10, 5));

    operation = subtract; // Assign the subtract function to the pointer
    printf("Subtraction: %d\n", operation(10, 5));

    operation = multiply; // Assign the multiply function to the pointer
    printf("Multiplication: %d\n", operation(10, 5));

    operation = divide; // Assign the divide function to the pointer
    printf("Division: %d\n", operation(10, 5));
    printf("Division by zero: %d\n", operation(10, 0)); // Test division by zero

    return 0;
}