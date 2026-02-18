#include <stdio.h>
#include <string.h>

struct Student
{
    int rollno;
    char name[50];
    char gender[10];
    int marks;
};

int main()
{

    struct Student student;
    struct Student *ptr = &student;

    printf("Enter Roll Number: ");
    scanf("%d", &ptr->rollno);

    printf("Enter Name: ");
    scanf("%s", ptr->name);

    printf("Enter Gender: ");
    scanf("%s", ptr->gender);

    printf("Enter Marks: ");
    scanf("%d", &ptr->marks);

    printf("Rollno-%d, Name-%s, Gender-%s, Marks-%d\n", ptr->rollno, ptr->name, ptr->gender, ptr->marks);

    return 0;
}
