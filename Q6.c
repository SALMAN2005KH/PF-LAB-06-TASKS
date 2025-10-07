#include <stdio.h>

int main()
/*Write a C program to check whether a given number is a perfect number. A perfect number is a
positive integer that is equal to the sum of its proper positive divisors, excluding the number
itself.*/
{
    int num, i, sum = 0;

    printf("Enter a number: ");
    scanf("%d", &num);

    
    for(i = 1; i <= num / 2; i++)
    {
        if(num % i == 0)
        {
            sum = sum + i; 
        }
    }

    if(sum == num && num > 0)
        printf("%d is a Perfect Number.\n", num);
    else
        printf("%d is NOT a Perfect Number.\n", num);

    return 0;
}