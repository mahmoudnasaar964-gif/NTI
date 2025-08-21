#include<stdio.h>
int main()
{
int Temperature;
printf("enter your Temperature\n");
scanf("%d",&Temperature);
Temperature = ((Temperature*(9.0/5.0))+32);

printf("Temperature in Fahrenheit = %d F",Temperature);





    return 0;
}