#include <stdio.h>
int main()
{

    char x;
    printf("please enter character\n");

    scanf("%c", &x);
    if ((x >= 'a') && (x <= 'z'))
    {
        printf("You enter Lowercase Character :%c", x);
    }
    else if ((x >= 'A') && (x <= 'Z'))
    {
        printf("You enter Uparcase Character :%c", x);
    }
    else
    {
        printf("Wrong Operation\n");
    }

    return 0;
}