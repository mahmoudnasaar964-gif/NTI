#include <stdio.h>
int main()
{
    int num;
    printf("please enter your number\n");
    scanf("%d", &num);
    if ((num % 11 == 0) && (num % 5 == 0))
    {
        printf("Number is divisible by 5 and 11");
    }
    else
    {
        printf("Number is not divisible by 5 and 11");
    }

    return 0;
}