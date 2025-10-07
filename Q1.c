#include<stdio.h>
int main()
// Write a C program to print all natural numbers in reverse from n to 1 using for loop.
{
  int num;
  printf("Enetr a number : ");
  scanf("%d",&num);

  for (int i = num; i>=1; i--){
    printf("%d\n",i);
  }
return 0;
}