#include <stdio.h>
int main()
{
    char x;
    printf("please enter your alphapet or digit or specisl aharacter\n");
    scanf("%c", &x);
    if ((x >= 'a' && x <= 'z') || (x >= 'A' && x <= 'Z'))
    {
        printf("You enter Character \n");
        printf("You enter Character :%c\n", x);
    }

    else if (x >= '0' && x <= '9')

    {
        printf("You enter digit \n");
        printf("You enter digit :%c\n", x);
    }
    else
    {
        printf("You enter specisl aharacter \n");
    }

    return 0;
}