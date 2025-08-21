#include<stdio.h>
int main()
{

float Temperature;
printf("enter your Temperature\n");
scanf("%f",&Temperature);
Temperature =((Temperature-32)*(5.0/9.0));

printf("Temperature in Celsius = %0.0f C",Temperature);


    return 0;
}