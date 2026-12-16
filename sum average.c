#include <stdio.h>

void calculate(int a[], int n)
{
    int i, sum = 0;
    float avg;

    for(i = 0; i < n; i++)
    {
        sum = sum + a[i];
    }

    avg = (float)sum / n;

    printf("Sum = %d\n", sum);
    printf("Average = %.2f", avg);
}

int main()
{
    int a[100], n, i;

    printf("Enter number of elements: ");
    scanf("%d", &n);

    for(i = 0; i < n; i++)
    {
        scanf("%d", &a[i]);
    }

    calculate(a, n);

    return 0;
}