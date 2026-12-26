#include<stdio.h>
int main()
{
    int n, i;
    scanf("%d",&n);
    
    int hard=0;
    for(int person=1; person<=n; person++)
    {
        scanf("%d",&i);
        if(i == 1)
        {
            hard++;
        }
    }
    if(hard > 0)
    {
        printf("HARD\n");
    }
    else
    {
        printf("EASY\n");
    }

}