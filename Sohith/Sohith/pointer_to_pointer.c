#include <stdio.h>

int main()
{
    int a;

    printf("Enter number: ");
    scanf("%d", &a);

    int *p, **q;
    p = &a;
    q = &p;

    printf("value of number is %d\n", a);
    printf("address of number %d\n", p);
    printf("address of pointer %d\n", q);

    printf("\nE Sohith reddy,125113037"); 
    return 0;
}