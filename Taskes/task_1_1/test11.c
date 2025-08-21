#include <stdio.h>
#include <math.h>
int main()
{
double base,exponent,power;
printf("enter base");
scanf("%lf",&base);
printf("enter exponent");
scanf("%lf",&exponent);

power = pow(base,exponent);
printf("base is %0.1lf\nexponent is %0.2lf\npower is %0.2lf\n",base,exponent,power);




    return 0;
}