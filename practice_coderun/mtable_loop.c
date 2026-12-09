#include<stdio.h>
int main()
{
    int s, e, j, k;
    printf("Enter the starting and ending number: ");
    scanf("%d %d", &s, &e);
    for(k=s;k<=e;k++)
    {
        for(j=1;j<=10;j++)
       {
        printf("%d * %d = %d\n",k,j,k*j);
       }
    }
    return 0;
}
   
