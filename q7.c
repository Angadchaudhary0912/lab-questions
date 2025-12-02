#include <stdio.h>
int main() {
    FILE *fp;
    char text[200];

    // ---- Write to file ----
    fp = fopen("sample.txt", "w");
    if (fp == NULL) {
        printf("Error opening file!");
        return 1;
    }

    printf("Enter text to write into file:\n");
    fgets(text, sizeof(text), stdin);   // Read string with spaces
    fputs(text, fp);                     // Write to file
    fclose(fp);
    printf("\nText written successfully to sample.txt\n");

    // ---- Read and display file content ----
    fp = fopen("sample.txt", "r");
    if (fp == NULL) {
        printf("Error opening file!");
        return 1;
    }

    printf("\n--- Displaying file content ---\n");
    while (fgets(text, sizeof(text), fp) != NULL) {  
        printf("%s", text);
    }

    fclose(fp);
    return 0;
}
