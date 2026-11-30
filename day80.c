//Q130: Store multiple student records (name, roll number, marks) into a file using fprintf(). Then read them using fscanf() and display each record.

/*
Sample Test Cases:
Input 1:
Student 1 → Name: Asha, Roll: 101, Marks: 85; Student 2 → Name: Ravi, Roll: 102, Marks: 92
Output 1:
Name: Asha | Roll: 101 | Marks: 85
Name: Ravi | Roll: 102 | Marks: 92

*/


#include <stdio.h>
struct Student {
    char name[50];
    int roll;
    int marks;
};  

int main() {
    FILE *file;
    struct Student s[2];

    // Input student records
    for (int i = 0; i < 2; i++) {
        printf("Enter name, roll number, and marks for student %d: ", i + 1);
        scanf("%s %d %d", s[i].name, &s[i].roll, &s[i].marks);
    }

    // Write records to file
    file = fopen("students.txt", "w");
    if (file == NULL) {
        printf("Could not open file.\n");
        return 1;
    }
    for (int i = 0; i < 2; i++) {
        fprintf(file, "%s %d %d\n", s[i].name, s[i].roll, s[i].marks);
    }
    fclose(file);

    // Read records from file and display
    file = fopen("students.txt", "r");
    if (file == NULL) {
        printf("Could not open file.\n");
        return 1;
    }
    printf("\nStudent Records:\n");
    while (fscanf(file, "%s %d %d", s[0].name, &s[0].roll, &s[0].marks) == 3) {
        printf("Name: %s | Roll: %d | Marks: %d\n", s[0].name, s[0].roll, s[0].marks);
    }
    fclose(file);

    return 0;
}