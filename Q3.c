#include<stdio.h>
int main()
// Write a C program to input a number and find sum of first and last digit of the number using for loop.
{
  int num = 0, sum = 0;
   int digit_1 = 0, digit_last = 0;
  printf("Enetr a number (greater than 10) : ");
  scanf("%d",&num);

  digit_last = num%10;

   for(; num >= 10; num = num / 10){

   }
   digit_1=num;
   sum = digit_1+digit_last;
   printf("\nThe sum of 1st digit %d and last digit %d is %d",digit_1,digit_last,sum);
return 0;
}