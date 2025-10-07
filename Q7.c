#include<stdio.h>
int main()
// Write a C program to evaluate n! as long as user want.
{
  int num;
  int factorial=1;
  printf("Enetr a number : ");
  scanf("%d",&num);

  for (int i=num; i>=1; i--){
    factorial = factorial*i;
  }
  printf("%d! = %d",num,factorial);

return 0;
}