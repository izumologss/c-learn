#include<stdio.h>
#include<stdlib.h>
int main() 
{ 
    int i,j, total = 0;
    int matrix[6][6];
    for(i=1;i<6;i++)
    {
        for(j=1;j<6;j++)
        {
            scanf("%d",&matrix[i][j]);

            if(matrix[i][j]==1)
            { 
                total=abs(3-i)+abs(3-j);
            }
        }
    }
    printf("%d\n", total);
}
    
    