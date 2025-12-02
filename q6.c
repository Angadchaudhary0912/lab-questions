#include <stdio.h>

int main() {
    FILE *source, *target;
    char ch, src_name[50], tgt_name[50];
    printf("Enter source file name: ");
    scanf("%s", src_name);
    printf("Enter target file name: ");
    scanf("%s", tgt_name);

    source = fopen(src_name, "r");
    if (source == NULL) {
        printf("\nSource file not found!\n");
        return 1;
    }

    target = fopen(tgt_name, "w");
    if (target == NULL) {
        printf("\nError opening target file!\n");
        fclose(source);
        return 1;
    }

    while ((ch = fgetc(source)) != EOF) {
        fputc(ch, target);
    }

    printf("\nFile copied successfully!\n");

    fclose(source);
    fclose(target);
    return 0;
}
