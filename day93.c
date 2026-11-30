//Q143: Find and print the student with the highest marks.

/*
Sample Test Cases:
Input 1:
3 students: Ravi 101 95, Sita 102 85, Aman 103 88
Output 1:
Topper: Ravi (Marks: 95)

*/


#include <stdio.h>
struct Student {
    char name[50];
    int roll_no;
    float marks;
};          

int main() {
    struct Student students[3];
    for (int i = 0; i < 3; i++) {
        printf("Enter details for student %d:\n", i + 1);
        printf("Name: ");
        scanf("%s", students[i].name);
        printf("Roll number: ");
        scanf("%d", &students[i].roll_no);
        printf("Marks: ");
        scanf("%f", &students[i].marks);
    }
    struct Student topper = students[0];
    for (int i = 1; i < 3; i++) {
        if (students[i].marks > topper.marks) {
            topper = students[i];
        }
    }
    printf("\nTopper: %s (Marks: %.2f)\n", topper.name, topper.marks);
    return 0;
}