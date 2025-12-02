#include <stdio.h>

int main() {
    FILE *fp;
    char text[200];

    // Open file in write mode
    fp = fopen("output.txt", "w");

    if (fp == NULL) {
        printf("Error opening file!");
        return 1;
    }

    // Input a string from user
    printf("Enter a string to store in file:\n");
    fgets(text, sizeof(text), stdin);  // reads a line including spaces

    // Write string to file
    fputs(text, fp);
    fclose(fp);

    printf("\nString successfully written to output.txt\n");

    return 0;
}
