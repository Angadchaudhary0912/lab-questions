#include <stdio.h>
int main() {
    int a[3] = {10, 20, 30};
    char b[3] = {'X', 'Y', 'Z'};
    float c[3] = {1.1, 2.2, 3.3};
    int *p1 = a;      // points to first element of int array
    char *p2 = b;     // points to first element of char array
    float *p3 = c;    // points to first element of float array
    printf("\nInitial Pointer Addresses:\n");
    printf("p1 = %p | *p1 = %d\n", (void*)p1, *p1);
    printf("p2 = %p | *p2 = %c\n", (void*)p2, *p2);
    printf("p3 = %p | *p3 = %.1f\n", (void*)p3, *p3);

    p1++;  // increments by size of int (4 bytes)
    p2++;  // increments by size of char (1 byte)
    p3++;  // increments by size of float (4 bytes)
    printf("\nAfter Pointer Increment:\n");
    printf("p1 = %p | *p1 = %d\n", (void*)p1, *p1);
    printf("p2 = %p | *p2 = %c\n", (void*)p2, *p2);
    printf("p3 = %p | *p3 = %.1f\n", (void*)p3, *p3);

    return 0;
}
