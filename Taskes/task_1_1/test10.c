#include<stdio.h>
int main()
{
float days,years,weeks;
printf("please enter  number of dayes\n ");
scanf("%f",&days);
years=days/365.25;
printf("please enter  number of weeks\n ");
scanf("%f",&weeks);

days=weeks*7.0;
printf("Years is : %0.2f\n",years);
printf("weeks is : %0.2f\n",days);










    return 0;
}