#include<stdio.h>
int main()
{
    int n;
    printf("Enter a positive integer: ");
    scanf("%d", &n);

    if (n <= 1)
    {
        printf("Not prime number.");
    }
    else if (n==2)
    {
        printf("2 is a prime number.");
    }
    else
    {
        printf("prime");
    }

    return 0;
}