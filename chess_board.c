#include<stdio.h>

int main()
{
    int i,j;
    for(i=1;i<=8;i++)
    {
        for(j=1;j<=8;j++)
        {
            if((i%2==0 && j%2==1) || (i%2==1 && j%2==0) )
                printf("⬜");
            else
                printf("⬛");    
        }
        printf("\n");
    }
    printf("\n");
    for(i=1;i<9;i++)
        printf("--");
    printf("\n   ♟️ chess ♟️\n");
    for(i=1;i<9;i++)
        printf("--");
    printf("\n");    
    return 0;
}
