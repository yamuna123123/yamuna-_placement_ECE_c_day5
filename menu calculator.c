#include <stdio.h>

int add(int a, int b)
{
    return a + b;
}

int sub(int a, int b)
{
    return a - b;
}

int mul(int a, int b)
{
    return a * b;
}

int main()
{
    int a, b, ch;

    printf("Enter two numbers: ");
    scanf("%d%d", &a, &b);

    printf("1.Addition\n2.Subtraction\n3.Multiplication\n");
    printf("Enter choice: ");
    scanf("%d", &ch);

    if(ch == 1)
        printf("Result = %d", add(a, b));
    else if(ch == 2)
        printf("Result = %d", sub(a, b));
    else if(ch == 3)
        printf("Result = %d", mul(a, b));
    else
        printf("Invalid choice");

    return 0;
}