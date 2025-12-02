#include <stdio.h>

int main() {
    FILE *fp;
    char text[200];

    // Open text file in write mode
    fp = fopen("myfile.txt", "w");

    if (fp == NULL) {
        printf("Error opening file!");
        return 1;
    }

    // Take input string from user
    printf("Enter a string to write into file:\n");
    fgets(text, sizeof(text), stdin);  // reads full sentence including spaces

    // Write the string to the file using fputs()
    fputs(text, fp);

    fclose(fp);
    printf("\nString written successfully to myfile.txt\n");

    return 0;
}
