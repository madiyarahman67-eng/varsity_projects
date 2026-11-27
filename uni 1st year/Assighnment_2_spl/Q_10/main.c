#include <stdio.h>

int main()
{
    char ch;
    printf("Enter an alphabet:\n");
    scanf(" %c",&ch);

    switch(ch)
    {
    case 'A':
    case 'a':
        printf("%c is a vowel.\n",ch);
        break;
    case 'E':
    case 'e':
        printf("%c is a vowel.\n",ch);
        break;
    case 'I':
    case 'i':
        printf("%c is a vowel.\n",ch);
        break;
    case 'O':
    case 'o':
        printf("%c is a vowel.\n",ch);
        break;
    case 'U':
    case 'u':
        printf("%c is a vowel.\n",ch);
        break;
    default:
        if((ch>='a'&&ch<='z')||(ch>='A'&&ch<='Z'))
        {
            printf("%c is a consonant.\n",ch);
        }
        else
        {
            printf("Invalid input! Not an alphabet.\n");
        }
    }

    return 0;
}
