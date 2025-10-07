#include<stdio.h>
int main()
/* Write a C program that takes an integer input from the user and checks whether it is a prime
number or not. A prime number is a natural number greater than 1 that has no positive divisors
other than 1 and itself. */
{
  int num;
   printf("Enetr a number : ");
  scanf("%d",&num);

  if (num<0){
    printf("\nINVALID INPUT !!!");
  }

  else if (num == 1){
    printf("\nIt is neither a Prime number nor a Composite number.");
  }

  else if (num%num == 0 && num/1==num){
    printf("\nIt is a Prime number.");
  }
   
  else {
    printf("\nIt is not a Prime number.");
  }
return 0;
}