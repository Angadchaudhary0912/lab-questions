#include <stdio.h>

int main() {
    int a = 10;
    char b = 'X';
    float c = 12.5;

    // Pointer declarations
    int *p1 = &a;
    char *p2 = &b;
    float *p3 = &c;

    // Display values using variables
    printf("Values using variables:\n");
    printf("a = %d\n", a);
    printf("b = %c\n", b);
    printf("c = %.2f\n\n", c);

    // Display values using pointers
    printf("Values using pointers:\n");
    printf("*p1 = %d\n", *p1);
    printf("*p2 = %c\n", *p2);
    printf("*p3 = %.2f\n", *p3);

    return 0;
}
