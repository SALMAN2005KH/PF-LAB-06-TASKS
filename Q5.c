#include <stdio.h>

int main()
/*Write a C program to generate the Fibonacci series up to a specified number of terms. The
Fibonacci sequence is a series where each number is the sum of the two preceding ones, usually
starting with 0 and 1.*/ 
{
    int n, first = 0, second = 1, next, i;

    printf("Enter the number of terms: ");
    scanf("%d", &n);

    printf("Fibonacci Series: ");

    for (i = 1; i <= n; i++)
    {
        printf("%d ", first);  
        next = first + second; 
        first = second;        
        second = next;         
    }

    return 0;
}
