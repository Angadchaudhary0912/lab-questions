#include <stdio.h>
void modifyValues(int *x, int *y, int (*operation)(int, int));

int add(int a, int b) {
    return a + b;
}
int main() {
    int num1 = 5, num2 = 10;
    printf("Before modifyValues:\n");
    printf("num1 = %d, num2 = %d\n", num1, num2);
    modifyValues(&num1, &num2, add);
    printf("\nAfter modifyValues:\n");
    printf("num1 = %d, num2 = %d\n", num1, num2);
    return 0;
}
void modifyValues(int *x, int *y, int (*operation)(int, int)) {
    *x = operation(*x, *y);   // num1 = num1 + num2
    *y = operation(*x, *y);   // num2 = num1 + num2 (updated x used)
    
    printf("\nInside modifyValues:\n");
    printf("*x = %d, *y = %d\n", *x, *y);
}
