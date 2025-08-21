#include<stdio.h>
int main()
{
float length,length_by_meter,length_by_kilo_meter;
printf("please enter length in cm\n");
scanf("%f",&length);
printf("length in cm is : %f centimear\n",length);
length_by_meter=length/100;
printf("length in metar is : %0.1f metar\n",length_by_meter);

length_by_kilo_meter=length_by_meter/1000;
printf("length in length_by_kilo_meter is : %0.1f metar\n",length_by_kilo_meter);




    return 0;
}