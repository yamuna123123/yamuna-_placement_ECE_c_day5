#include <stdio.h>

struct Student
{
    char name[50];
    int marks;
};

int main()
{
    struct Student s[50];
    int n, i, max = 0, pos = 0;

    printf("Enter number of students: ");
    scanf("%d", &n);

    for(i = 0; i < n; i++)
    {
        printf("Enter name and marks: ");
        scanf("%s%d", s[i].name, &s[i].marks);

        if(i == 0 || s[i].marks > max)
        {
            max = s[i].marks;
            pos = i;
        }
    }

    printf("Highest mark student = %s\n", s[pos].name);
    printf("Highest marks = %d", max);

    return 0;
}