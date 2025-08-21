#include <stdio.h>
int main()
{
    char c, p;
    signed short x;
    unsigned short y;
    signed int l;
    unsigned int n;
    printf("enter a character :\n");
    scanf("%c", &c);

    printf("enter anather  character :\n");
    scanf(" %c", &p);

    printf("enter a signed short value :\n");
    scanf("%hd", &x);

    printf("enter a unsigned short value :\n");
    scanf("%hu", &y);

    printf("enter a signed integer value :\n");
    scanf("%d", &l);

    printf("enter a unsigned integer value :\n");
    scanf("%d", &n);

   
    printf("you enterd a character :\'%c\'\n", c);
    printf("you enterd a character :\'%c\'\n", p);

    printf("you enterd a signed short :%hd\n", x);
      printf("you enterd a unsigned short :%hu\n", y);
    printf("you enterd a signed integer  :%d\n",l);
     printf("you enterd a unsigned integer :%u\n",n);
  
    return 0;
}
