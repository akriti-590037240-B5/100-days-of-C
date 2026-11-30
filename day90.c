//Q140: Define a struct with enum Gender and print person's gender.

/*
Sample Test Cases:
Input 1:
Gender=MALE
Output 1:
Male

*/


#include <stdio.h>
enum Gender {
    MALE,
    FEMALE,
    OTHER
};
struct Person {
    enum Gender gender;
};
int main() {
    struct Person person;
    printf("Enter gender (0-MALE, 1-FEMALE, 2-OTHER): ");
    scanf("%d", &person.gender);
    printf("Gender: ");
    switch (person.gender) {
        case MALE:
            printf("Male\n");
            break;
        case FEMALE:
            printf("Female\n");
            break;
        case OTHER:
            printf("Other\n");
            break;
        default:
            printf("Invalid gender. Please enter a number between 0 and 2.\n");
    }
    return 0;
}