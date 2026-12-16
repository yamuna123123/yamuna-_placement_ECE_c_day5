#include <stdio.h>

struct Employee
{
    int id;
    char name[50];
    float basic, hra, da, gross;
};

int main()
{
    struct Employee e;

    printf("Enter employee ID: ");
    scanf("%d", &e.id);

    printf("Enter name: ");
    scanf("%s", e.name);

    printf("Enter basic salary: ");
    scanf("%f", &e.basic);

    e.hra = e.basic * 0.20;
    e.da = e.basic * 0.10;

    e.gross = e.basic + e.hra + e.da;

    printf("Gross Salary = %.2f", e.gross);

    return 0;
}