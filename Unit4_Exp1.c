#include <stdio.h>

struct Student
{
int rollno;
char name[50];
float marks1, marks2, marks3;
};

int main()
{
struct Student s;
float total, average;

printf("Enter Roll Number: ");
scanf("%d", &s.rollno);

printf("Enter Name: ");
scanf("%s", s.name);

printf("Enter marks of 3 subjects: ");
scanf("%f %f %f", &s.marks1, &s.marks2, &s.marks3);

total = s.marks1 + s.marks2 + s.marks3;
average = total / 3;

printf("\nStudent Details\n");
printf("Roll Number: %d\n", s.rollno);
printf("Name: %s\n", s.name);
printf("Total Marks: %.2f\n", total);
printf("Average: %.2f\n", average);

return 0;
}
