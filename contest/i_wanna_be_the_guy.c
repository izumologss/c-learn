#include<stdio.h>
int main()
{
    int n, p, q, i, j;
    scanf("%d",&n);
    int indicesX[101];
    int indicesY[101];
    int level[101]={0};
    
    scanf("%d",&p);
    for(int a=1; a<=p; a++)
    {
        scanf("%d",&indicesX[a]);
        level[indicesX[a]] = 1;
    }
    
    scanf("%d",&q);
    for(int b=1; b<=q; b++)
    {
        scanf("%d",&indicesY[b]);
        level[indicesY[b]] = 1;
    }
    
    int missing = 0;
    for(int i=1; i<=n; i++)
    {
        if(level[i] == 0)
        {
            missing++;
        }
        
    }
    
    if(missing == 0)
    {
        printf("I become the guy.\n");
    }
    else
    {
        printf("Oh, my keyboard!\n");
    }

}