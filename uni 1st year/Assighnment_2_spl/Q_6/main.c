#include <stdio.h>

int main()
{
    char op;
    double a,b;
    printf("Enter an operator(+,-,*,/):\n");
    scanf("%c",&op);
    printf("Enter two operands:\n");
    scanf("%lf %lf",&a,&b);

    switch(op)
    {
    case '+':
        printf("%.2lf + %.2lf = %.2lf\n",a,b,a+b);
        break;
    case '-':
        printf("%.2lf - %.2lf = %.2lf\n",a,b,a-b);
        break;
    case '*':
        printf("%.2lf * %.2lf = %.2lf\n",a,b,a*b);
        break;
    case '/':
        if(b!=0)
        {
            printf("%.2lf / %.2lf = %.2lf\n",a,b,a/b);
        }
        else
        {
            printf("Error:Division by zero isn't allowed.\n");
        }
        break;
    }

    return 0;
}
