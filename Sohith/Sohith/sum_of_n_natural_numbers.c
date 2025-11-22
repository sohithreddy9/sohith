#include <stdio.h>

int main()
{
    int a = 0, b;

    printf("enter number to add till it: ");
    scanf("%d", &b);

    for (int i = 1; i <= b; i++)
    {
        a += i;
    }

    printf("sum of first %d natural numbers is %d", b, a);
    printf("\nE Sohith reddy,125113037");

    return 0;
}