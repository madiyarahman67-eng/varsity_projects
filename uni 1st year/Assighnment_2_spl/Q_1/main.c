#include <stdio.h>

int main()
{
    double a,b,c;
    printf("Enter three numbers: \n");
    scanf("%lf %lf %lf",&a,&b,&c);

    if(a>=b&&a>=c)
    {
        printf("The largest in three is: %2.lf\n",a);
    }
    else if(b>=a&&b>=c)
    {
        printf("The largest in three is: %2.lf\n",b);
    }
    else
    {
        printf("The largest in three is: %2.lf",c);
    }

    return 0;
}
