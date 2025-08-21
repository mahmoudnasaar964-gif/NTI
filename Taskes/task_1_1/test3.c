#include <stdio.h>
int main()
{
    int num1, num2, sum, Difference, Product, Quotient, Modulus;

    printf("Frist number");
    scanf("%d", &num1);
    printf("Second number");
    scanf("%d", &num2);
    sum = num1 + num2;
    Difference = num1 - num2;
    Product = num1 * num2;
    Quotient = num1 / num2;
    Modulus = num1 % num2;

    printf("sum=%d\n", sum);
    printf("Difference=%d\n", Difference);
    printf("Product=%d\n", Product);
    printf("Quotient=%d\n", Quotient);
    printf("Modulus=%d\n", Modulus);
    return 0;
}