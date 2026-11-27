#include <stdio.h>

int main()
{
    double num;
    printf("Enter a number:\n");
    scanf("%lf",&num);

    if(num>0)
    {
        printf("%.2lf is a positive number.\n");
    }
    else if(num<0)
    {
        printf("%.2lf is a negative number.\n");
    }
    else
    {
        printf("The number is zero.\n");
    }

    return 0;
}
