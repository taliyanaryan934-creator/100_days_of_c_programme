Q143: Find and print the student with the highest marks.

/*
Sample Test Cases:
Input 1:
3 students: Ravi 101 95, Sita 102 85, Aman 103 88
Output 1:
Topper: Ravi (Marks: 95)

*/




  
#include <stdio.h>

struct Student {
    char name[50];
    int roll_no;
    int marks;
};

int main() {
    int n;

    printf("Enter number of students: ");
    scanf("%d", &n);

    struct Student s[n];

    // Input student details
    for (int i = 0; i < n; i++) {
        printf("Enter name, roll and marks: ");
        scanf("%49s %d %d",
              s[i].name,
              &s[i].roll_no,
              &s[i].marks);
    }

    // Assume first student is topper
    int maxIndex = 0;

    // Find student with highest marks
    for (int i = 1; i < n; i++) {
        if (s[i].marks > s[maxIndex].marks) {
            maxIndex = i;
        }
    }

    // Display topper
    printf("Topper: %s (Marks: %d)",
           s[maxIndex].name,
           s[maxIndex].marks);

    return 0;
}
