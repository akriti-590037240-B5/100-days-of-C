//Q136: Use enum to represent menu choices (ADD, SUBTRACT, MULTIPLY) and perform operations using switch.

/*
Sample Test Cases:
Input 1:
ADD 10 20
Output 1:
30

*/

#include <stdio.h>
enum Menu {
    ADD = 1,    
    SUBTRACT,
    MULTIPLY
};

int main() {
    enum Menu choice;
    int num1, num2;

    printf("Enter choice (1-ADD, 2-SUBTRACT, 3-MULTIPLY): ");
    scanf("%d", &choice);

    printf("Enter two numbers: ");
    scanf("%d %d", &num1, &num2);

    switch (choice) {
        case ADD:
            printf("Result: %d\n", num1 + num2);
            break;
        case SUBTRACT:
            printf("Result: %d\n", num1 - num2);
            break;
        case MULTIPLY:
            printf("Result: %d\n", num1 * num2);
            break;
        default:
            printf("Invalid choice. Please enter a number between 1 and 3.\n");
    }

    return 0;
}