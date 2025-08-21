#include <stdio.h>
int main()
{
    char x;
    printf("please enter character\n");

    scanf("%c", &x);
    if ((x == 'a') || (x == 'e') || (x == 'i') || (x == 'o') || (x == 'u'))
    {
        printf("You enter Character vowel \n");
        printf("You enter Character :%c\n", x);
    }
    else
    {
        printf("You enter Character :%c\n", x);
    }
    return 0;
}