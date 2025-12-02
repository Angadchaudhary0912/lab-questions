#include <stdio.h>

#define MAX_BOOKS 3     // Maximum books a student can issue

// Structure for Book
struct Book {
    int book_id;
    char title[50];
};

// Structure for Student
struct Student {
    int roll_no;
    char name[50];
    struct Book issued_books[MAX_BOOKS];  // Array of structure Book inside Student
};

int main() {
    struct Student s;

    // Input Student Details
    printf("Enter Student Roll No: ");
    scanf("%d", &s.roll_no);

    printf("Enter Student Name: ");
    scanf("%s", s.name);

    // Input Issued Books
    printf("\n--- Enter Details of %d Issued Books ---\n", MAX_BOOKS);
    for(int i = 0; i < MAX_BOOKS; i++) {
        printf("\nEnter Book %d ID: ", i + 1);
        scanf("%d", &s.issued_books[i].book_id);

        printf("Enter Book %d Title: ", i + 1);
        scanf("%s", s.issued_books[i].title);
    }

    // Display Output
    printf("\n\n===== Student and Issued Books Details =====\n");
    printf("Student Roll No: %d\n", s.roll_no);
    printf("Student Name: %s\n", s.name);

    printf("\nIssued Books:\n");
    for(int i = 0; i < MAX_BOOKS; i++) {
        printf("Book %d → ID: %d | Title: %s\n",
               i + 1,
               s.issued_books[i].book_id,
               s.issued_books[i].title);
    }

    return 0;
}
