#include <stdio.h>

struct Student
{
    int rollno;
    char name[50];
    float mark;
};

int main()
{
    struct Student s;

    printf("STUDENT MANAGEMENT SYSTEM\n");

    printf("Enter Roll Number: ");
    scanf("%d", &s.rollno);

    printf("Enter Name: ");
    scanf("%s", s.name);

    printf("Enter Mark: ");
    scanf("%f", &s.mark);

    printf("\nStudent Details\n");
    printf("Roll Number: %d\n", s.rollno);
    printf("Name: %s\n", s.name);
    printf("Mark: %.2f\n", s.mark);

    if(s.mark >= 50)
        printf("Result: Pass\n");
    else
        printf("Result: Fail\n");

    return 0;
}
