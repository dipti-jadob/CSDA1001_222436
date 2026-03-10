#include <stdio.h>
#include <cs50.h>


int max3(int a, int b, int c);

int main(void)
{
    int a = get_int("Enter first number: ");
    int b = get_int("Enter second number: ");
    int c = get_int("Enter third number: ");

    int maximum = max3(a, b, c);

    printf("Maximum = %d\n", maximum);

    return 0;
}

int max3(int a, int b, int c)
{
    if (a >= b && a >= c)
        return a;
    else if (b >= a && b >= c)
        return b;
    else
        return c;
}
