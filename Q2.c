#include<stdio.h>
int main()
// Write a C program that user performs multiplication and division without using the * and / operators.
{
  int num1, num2,  product = 0, quotient = 0, remainder = 0;
  int sign = 0;
  printf("Enetr 1st number : ");
  scanf("%d",&num1);
  printf("Enetr 2nd number : ");
  scanf("%d",&num2);

   int a = num1, b = num2;
    if (b < 0) {
        b = -b;
        sign = -1;
    }
    for (int i = 0; i < b; i++) {
        product += a;
    }
    if (sign == -1)
        product = -product;

    printf("\nMultiplication result: %d", product);

    if (num2 == 0) {
        printf("\nDivision not possible (divide by zero error).\n");
        return 0;
    }

    sign = 1;
    a = num1;
    b = num2;

    if (a < 0) {
        a = -a;
        sign *= -1;
    }
    if (b < 0) {
        b = -b;
        sign *= -1;
    }

    while (a >= b) {
        a -= b;
        quotient++;
    }
    remainder = a;

    if (sign == -1)
        quotient = -quotient;

    printf("\nDivision result (Quotient): %d", quotient);
    printf("\nRemainder: %d", remainder);
 
return 0;
}