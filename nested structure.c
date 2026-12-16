#include <stdio.h>

struct Date
{
    int day, month, year;
};

struct Student
{
    int roll;
    char name[50];
    struct Date dob;
};

int main()
{
    struct Student s;

    printf("Enter roll number: ");
    scanf("%d", &s.roll);

    printf("Enter name: ");
    scanf("%s", s.name);

    printf("Enter date of birth: ");
    scanf("%d%d%d", &s.dob.day,
          &s.dob.month, &s.dob.year);

    printf("\nRoll = %d", s.roll);
    printf("\nName = %s", s.name);

    printf("\nDate of Birth = %d/%d/%d",
           s.dob.day, s.dob.month, s.dob.year);

    return 0;
}