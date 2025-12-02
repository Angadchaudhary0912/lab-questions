#include <stdio.h>

int main() {
    FILE *fp;
    char filename[50];

    // Ask user for file name
    printf("Enter file name: ");
    scanf("%s", filename);

    // Try to open the file
    fp = fopen(filename, "r");

    if (fp == NULL) {
        printf("\nFile does NOT exist!\n");
    } else {
        printf("\nFile exists!\n");
        fclose(fp);
    }

    return 0;
}
