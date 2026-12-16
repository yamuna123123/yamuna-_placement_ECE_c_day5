#include <stdio.h>

struct Student
{
    int roll;
    char name[50];
};

int main()
{
    struct Student s[50];
    int n, i;

    printf("Enter number of students: ");
    scanf("%d", &n);

    for(i = 0; i < n; i++)
    {
        printf("Enter roll and name: ");
        scanf("%d%s", &s[i].roll, s[i].name);
    }

    for(i = 0; i < n; i++)
    {
        printf("\nRoll = %d", s[i].roll);
        printf("\nName = %s\n", s[i].name);
    }

    return 0;
}