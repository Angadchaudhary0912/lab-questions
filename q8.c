#include <stdio.h>

int main() {
    FILE *source, *target;
    char src_name[50], tgt_name[50];
    char buffer[1024];     // temporary storage block
    size_t bytesRead;

    printf("Enter source binary file name: ");
    scanf("%s", src_name);

    printf("Enter target binary file name: ");
    scanf("%s", tgt_name);
    source = fopen(src_name, "rb");
    if (source == NULL) {
        printf("\nSource file not found!\n");
        return 1;
    }
    target = fopen(tgt_name, "wb");
    if (target == NULL) {
        printf("\nError opening target file!\n");
        fclose(source);
        return 1;
    }
    while ((bytesRead = fread(buffer, 1, sizeof(buffer), source)) > 0) {
        fwrite(buffer, 1, bytesRead, target);
    }

    printf("\nBinary file copied successfully!\n");

    fclose(source);
    fclose(target);
    return 0;
}
