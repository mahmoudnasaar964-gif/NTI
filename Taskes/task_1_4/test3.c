#include <stdio.h>
int main()
{
    float num;
    printf("please enter your number");
    scanf("%f", &num);
    if (num > 0)
    {
        printf("Your number is Positove\n");
    }
    else if (num < 0)
    {
        printf("Your number is Negative\n");
    }
    else
    {
        printf("Your number is Zero\n");
    }

    return 0;
}