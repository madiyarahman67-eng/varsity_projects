#include <stdio.h>

int main()
{
    double a,b,c;

    printf("Enter three numbers:\n");
    scanf("%lf %lf %lf", &a,&b,&c);

    if(a<=b&&a<=c)
    {
        printf("The smallest in three is: %.2lf\n",a);
    }
    else if (b<=a&&b<=c)
    {
        printf("The smallest in three is: %.2lf\n",b);
    }
    else
    {
        printf("The smallest in three is: %.2lf\n",c);
    }

    return 0;
}
