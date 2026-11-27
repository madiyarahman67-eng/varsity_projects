#include <stdio.h>

int main()
{
    char grade;
    printf("Enter letetr grade(A,B,C,D,F):\n");
    scanf("%c",&grade);

    switch(grade)
    {
    case 'A':
        printf("GPA:4.00, Mark range:(80-100)Exellent.\n");
        break;
    case 'B':
        printf("GPA:3.00, Mark range:(70-89)Good.\n");
        break;
    case 'C':
        printf("GPA:2.00, Mark range:(60-79)Average.\n");
        break;
    case 'D':
        printf("GPA:1.00, Mark range:(50-59)Below average.\n");
        break;
    case 'F':
        printf("GPA:0.00, Mark range:(0-49)Fail.\n");
        break;
    default:
        printf("Invalid grade entered!.\n");
    }

    return 0;
}
