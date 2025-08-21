#include <stdio.h>
int main()
{
    int num1, num2, max;
    printf("please enter two numbers\n");
    scanf("%d%d", &num1, &num2);
    /*if (num1>num2)
    {
        printf("maxmum number is :%d\n",num1);
    }
    else
    printf("maxmum number is :%d\n",num2);
    */
    max = num1 > num2 ? num1 : num2;
    printf("maxmum number is :%d\n", max);
    return 0;
}
