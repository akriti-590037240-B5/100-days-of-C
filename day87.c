//Q137: Create an enum for user roles (ADMIN, USER, GUEST) and display messages based on role.

/*
Sample Test Cases:
Input 1:
GUEST
Output 1:
Welcome Guest!

*/


#include <stdio.h>
enum UserRole {
    ADMIN,
    USER,
    GUEST   
};
int main() {
    enum UserRole role;
    printf("Enter role (0-ADMIN, 1-USER, 2-GUEST): ");
    scanf("%d", &role);
    printf("Role: ");
    switch (role) {
        case ADMIN:
            printf("Welcome Admin!\n");
            break;
        case USER:
            printf("Welcome User!\n");
            break;
        case GUEST:
            printf("Welcome Guest!\n"); 
            break;
        default:
            printf("Invalid role. Please enter a number between 0 and 2.\n");
    }
    return 0;
}