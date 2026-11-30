//Q124: Take two filenames from the user – a source file and a destination file. Copy all the content from the source file to the destination file using fgetc() and fputc().

/*
Sample Test Cases:
Input 1:
Source File: source.txt (Content: Learning C File Handling)
Output 1:
File copied successfully to destination.txt

*/

#include <stdio.h>
int main() {
    char sourceFile[100], destinationFile[100];
    printf("Enter source file name: ");
    scanf("%99s", sourceFile);
    printf("Enter destination file name: ");
    scanf("%99s", destinationFile); 
    printf("Copying content from %s to %s...\n", sourceFile, destinationFile);
    FILE *source = fopen(sourceFile, "r");
    if (source == NULL) {
        printf("Error opening source file!\n");
        return 1;
    }
    FILE *destination = fopen(destinationFile, "w");
    if (destination == NULL) {
        printf("Error opening destination file!\n");
        fclose(source);
        return 1;
    }
    char ch;    
    while ((ch = fgetc(source)) != EOF) {
        fputc(ch, destination);
    }
    fclose(source);
    fclose(destination);
    printf("File copied successfully to %s\n", destinationFile);
    return 0;
}   