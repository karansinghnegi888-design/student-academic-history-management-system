#include <stdio.h>

struct Student
{
    int rollNo;
    char name[50];
    char course[50];
    int semester;
    float marks;
};

int main()
{
    int n, i;

    printf("===== Student Academic History Management System =====\n");

    printf("Enter number of students: ");
    scanf("%d", &n);

    struct Student s[n];

    for(i = 0; i < n; i++)
    {
        printf("\nEnter details of Student %d\n", i + 1);

        printf("Roll Number: ");
        scanf("%d", &s[i].rollNo);

        printf("Name: ");
        scanf(" %[^\n]", s[i].name);

        printf("Course: ");
        scanf(" %[^\n]", s[i].course);

        printf("Semester: ");
        scanf("%d", &s[i].semester);

        printf("Marks: ");
        scanf("%f", &s[i].marks);
    }

    
    printf("\n\n===== Academic History Records =====\n");

    printf("\n%-10s %-20s %-20s %-10s %-10s\n",
           "Roll No", "Name", "Course", "Semester", "Marks");

    for(i = 0; i < n; i++)
    {
        printf("%-10d %-20s %-20s %-10d %-10.2f\n",
               s[i].rollNo,
               s[i].name,
               s[i].course,
               s[i].semester,
               s[i].marks);
    }

    return 0;
}