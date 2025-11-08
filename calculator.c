#include <stdio.h>
#include <stdlib.h>

// Function declarations
void addition();
void subtraction();
void multiplication();
void division();
void modulus();

int main() {
    int choice;

    while (1) {
        printf("\n============================\n");
        printf("      SIMPLE CALCULATOR\n");
        printf("============================\n");
        printf("1. Addition\n");
        printf("2. Subtraction\n");
        printf("3. Multiplication\n");
        printf("4. Division\n");
        printf("5. Modulus\n");
        printf("6. Exit\n");
        printf("----------------------------\n");
        printf("Enter your choice (1-6): ");
        scanf("%d", &choice);

        switch (choice) {
            case 1: addition(); break;
            case 2: subtraction(); break;
            case 3: multiplication(); break;
            case 4: division(); break;
            case 5: modulus(); break;
            case 6:
                printf("Exiting the program. Thank you!\n");
                exit(0);
            default:
                printf("Invalid Choice! Please try again.\n");
        }
    }

    return 0;
}

// Function definitions
void addition() {
    double a, b;
    printf("Enter two numbers: ");
    scanf("%lf %lf", &a, &b);
    printf("Result: %.2lf + %.2lf = %.2lf\n", a, b, a + b);
}

void subtraction() {
    double a, b;
    printf("Enter two numbers: ");
    scanf("%lf %lf", &a, &b);
    printf("Result: %.2lf - %.2lf = %.2lf\n", a, b, a - b);
}

void multiplication() {
    double a, b;
    printf("Enter two numbers: ");
    scanf("%lf %lf", &a, &b);
    printf("Result: %.2lf × %.2lf = %.2lf\n", a, b, a * b);
}

void division() {
    double a, b;
    printf("Enter two numbers: ");
    scanf("%lf %lf", &a, &b);
    if (b == 0) {
        printf("Error: Division by zero is not allowed!\n");
        return;
    }
    printf("Result: %.2lf ÷ %.2lf = %.2lf\n", a, b, a / b);
}

void modulus() {
    int a, b;
    printf("Enter two integers: ");
    scanf("%d %d", &a, &b);
    if (b == 0) {
        printf("Error: Modulus by zero is not allowed!\n");
        return;
    }
    printf("Result: %d %% %d = %d\n", a, b, a % b);
}