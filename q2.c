#include <stdio.h>

// Structure definition
struct Student {
    int roll;
    float marks;
};

// Function Prototypes
void displayByValue(struct Student s);       // Call by value
void updateByReference(struct Student *s);   // Call by reference

int main() {
    struct Student st;

    // Take input
    printf("Enter Roll Number: ");
    scanf("%d", &st.roll);

    printf("Enter Marks: ");
    scanf("%f", &st.marks);

    displayByValue(st);

    updateByReference(&st);

    printf("\nAfter Update (in main):\nRoll: %d\nMarks: %.2f\n", st.roll, st.marks);

    return 0;
}


void displayByValue(struct Student s) {
    printf("\n--- Inside displayByValue() ---\n");
    printf("Roll: %d\nMarks: %.2f\n", s.roll, s.marks);

    
    s.marks = 0;
    printf("Marks changed inside displayByValue to %.2f (but will NOT change original)\n", s.marks);
}


void updateByReference(struct Student *s) {
    printf("\n--- Inside updateByReference() ---\n");
    s->marks = s->marks + 5; 
    printf("Marks updated inside updateByReference to %.2f (will change original)\n", s->marks);
}
