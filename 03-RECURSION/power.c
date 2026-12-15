#include <stdio.h>

int power(int a, int b)
{
    if(b == 0)
        return 1;

    return a * power(a, b-1);
}

int main()
{
    int a, b;

    printf("Enter base: ");
    scanf("%d", &a);

    printf("Enter power: ");
    scanf("%d", &b);

    if(b < 0)
        printf("Enter a non-negative power");
    else
        printf("Result = %d", power(a, b));

    return 0;
}