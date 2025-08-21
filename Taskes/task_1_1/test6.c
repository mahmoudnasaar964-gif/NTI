#include<stdio.h>
int main()
{
int diameter;
float area , pi=3.14,raduis;
printf("please enter tlhe radis : \n");
scanf("%f",&raduis);
diameter=2*raduis;
area = pi * (raduis*raduis);
printf("diameter is : %d\n",diameter);
printf("area is : %f\n",area);

    return 0;
}