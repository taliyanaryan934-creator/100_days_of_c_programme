Q145: Return a structure containing top student's details from a function.

/*
Sample Test Cases:
Input 1:
3 students: Riya 101 89, Karan 102 96, Meena 103 92
Output 1:
Top Student: Karan | Roll: 102 | Marks: 96

*/







#include <stdio.h>

struct Student {
    char name[50];
    int roll_no;
    int marks;
};

// Function to find and return topper
struct Student findTopper(struct Student s[], int n) {
    int maxIndex = 0;

    for (int i = 1; i < n; i++) {
        if (s[i].marks > s[maxIndex].marks) {
            maxIndex = i;
        }
    }

    return s[maxIndex];
}

int main() {
    int n;

    printf("Enter number of students: ");
    scanf("%d", &n);

    if (n <= 0) {
        printf("Invalid number of students");
        return 0;
    }

    struct Student s[n];

    // Input student details
    for (int i = 0; i < n; i++) {
        printf("Enter name, roll and marks: ");

        scanf("%49s %d %d",
              s[i].name,
              &s[i].roll_no,
              &s[i].marks);
    }

    // Receive returned structure
    struct Student topper = findTopper(s, n);

    // Display topper details
    printf("Top Student: %s | Roll: %d | Marks: %d",
           topper.name,
           topper.roll_no,
           topper.marks);

    return 0;
}
