#include <stdio.h>
#include<string.h>
union Student
{
    int rollno;
    float marks;
    char grade;
};
int main()
{
    union Student s;
    s.rollno=25;
    printf("Rollno:%d\n",s.rollno);
    s.marks=89.2;
    printf("Marks:%.2f\n",s.marks);
    s.grade='A';
    printf("Grade:%c\n",s.grade);
}