#include <stdio.h>

int main()
{
    float a,b,c;
    printf("Enter three sides of the triangle:\n");
    scanf("%f %f %f",&a,&b,&c);

    if(a==b&&b==c)
    {
        printf("This is an Equilateral triangle.\n");
    }
    else if(a==b||b==c||c==a)
    {
        printf("This is an Isoscales triangle.\n");
    }
    else
    {
        printf("This is a Scalen triangle.\n");
    }

    return 0;
}
