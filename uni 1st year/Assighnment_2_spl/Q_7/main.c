#include <stdio.h>

int main()
{
    double a,b,c;
    printf("Enter three numbers:\n");
    scanf("%lf %lf %lf", &a,&b,&c);

    if(a==b || b==c || c==a)
    {
        printf("Error! You cannot enter duplicate numbers. Please take three diffrent numbers.\n");
    }
    else if(a>b && a<c || a<b && a>c)
    {
        printf("The second largest is: %.2lf\n",&a);
    }
    else if(b>a && b<c || b<a && b>c)
    {
        printf("The second largest is: %.2lf\n",&b);
    }
    else
    {
        printf("The second largest is: %.2lf\n",&c);
    }

    return 0;
}
