Q142: Store details of 5 students in an array of structures and print all.

/*
Sample Test Cases:
Input 1:
Details of 5 students (Name, Roll, Marks)
Output 1:
Tabular list of all 5 students with their details

*/











#include <stdio.h>

struct Student {
    char name[50];
    int roll_no;
    int marks;
};

int main() {
    struct Student s[5];

    // Input details of 5 students
    for (int i = 0; i < 5; i++) {
        printf("\nEnter details of Student %d:\n", i + 1);

        printf("Enter Name: ");
        scanf("%49s", s[i].name);

        printf("Enter Roll Number: ");
        scanf("%d", &s[i].roll_no);

        printf("Enter Marks: ");
        scanf("%d", &s[i].marks);
    }

    // Display student records
    printf("\nStudent Records:\n");
    printf("-------------------------------------\n");
    printf("Name\tRoll\tMarks\n");
    printf("-------------------------------------\n");

    for (int i = 0; i < 5; i++) {
        printf("%s\t%d\t%d\n",
               s[i].name,
               s[i].roll_no,
               s[i].marks);
    }

    return 0;
}
