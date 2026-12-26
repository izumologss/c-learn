#include<stdio.h>
int main()
{
    int n, p, sum=0;
    double avg;
    scanf("%d",&n);
    for(int i=1;i<=n;i++)
    {
        scanf("%d",&p);
        sum +=p;
    }
    avg = (double)sum/n;
    printf("%.10f\n", avg);
}