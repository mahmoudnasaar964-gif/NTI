#include<stdio.h>
int main()
{
char x;
printf("please enter character\n");

scanf("%c",&x);
if((x>='a')&&(x<='z')||(x>='A')&&(x<='Z'))
{
    printf("You enter Character :%c",x);
}
else
printf("Wrong Operation\n");






    return 0;
}