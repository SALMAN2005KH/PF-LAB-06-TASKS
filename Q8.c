#include <stdio.h>

int main()
// Write a Program that will ask the user for 10 values and print those that are divisible by 7.
{
    int num, i;

    printf("Enter 10 numbers:\n");

    for(i = 1; i <= 10; i++)
    {
        printf("Enter number %d: ", i);
        scanf("%d", &num);

        if (num%7==0){
            printf("%d is divisible by 7.\n",num);
        }
    }


    return 0;
}