#include <stdio.h>
int main()
{

    int num;
    printf("please enter your number\n");
    scanf("%d", &num);
    if (num % 2 == 0)
    {
        printf("Your Number Is Even\n");
    }
    else
    {
        printf("Your Number Is Odd\n");
    }

    return 0;
}