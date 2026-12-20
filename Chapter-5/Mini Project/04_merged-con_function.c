#include <stdio.h>

// Function Prototypes
float sum(float, int);
float difference(float, int);
float multiply(float, int);
float divide(float, int);

// Function Definitions
float sum(float x, int y) {
    printf("The sum is %f\n", x + y);
    return x + y;
}

float difference(float a, int b) {
    printf("The difference is %f\n", a - b);
    return a - b;
}

float multiply(float k, int l) {
    printf("The multiplication is %f\n", k * l);
    return k * l; 
}

float divide(float g, int h) {
    printf("The division is %f\n", g / h);
    return g / h; 
}

int main() {
    int choice;
    
do{
    printf("============================================\n");
    printf("Select an operation:\n");
    printf("1. Addition\n");
    printf("2. Subtraction\n");
    printf("3. Multiplication\n");
    printf("4. Division\n");
    printf("5. Exit\n");
    printf("============================================\n");
    printf("Enter your choice (1, 2, 3 or 4): ");
    scanf("%d", &choice);
    printf("\n");
    
    if (choice == 1) {
        printf("============================================\n");
        printf("Addition Section\n");
        printf("============================================\n\n");

        float a;
        printf("Enter the decimal number: ");
        scanf("%f", &a);

        int b; 
        printf("Enter the integer number: ");
        scanf("%d", &b); 

        sum(a, b);
    } 
    else if (choice == 2) {
        printf("============================================\n");
        printf("Subtraction Section\n");
        printf("============================================\n\n");

        float p;
        printf("Enter the decimal number: ");
        scanf("%f", &p);

        int q;
        printf("Enter the integer number: ");
        scanf("%d", &q);

        difference(p, q);
    } 
    else if (choice == 3) {
        printf("============================================\n");
        printf("Multiplication Section\n");
        printf("============================================\n\n");

        float m;
        printf("Enter the decimal number: ");
        scanf("%f", &m);

        int n;
        printf("Enter the integer number: ");
        scanf("%d", &n);

        multiply(m, n);
    } 
    
    else if (choice == 4) {
        printf("============================================\n");
        printf("Division Section\n");
        printf("============================================\n\n");

        float s;
        printf("Enter the decimal number: ");
        scanf("%f", &s);

        int t;
        printf("Enter the integer number: ");
        scanf("%d", &t);

        divide(s, t);
    } 
    
    else if (choice == 5) {
            printf("Exiting the program. Goodbye!\n");
        }
        
    else {
        printf("Invalid choice! Please restart and enter 1, 2, or 3.\n");
    }
} while (choice != 5);

    return 0;
}
