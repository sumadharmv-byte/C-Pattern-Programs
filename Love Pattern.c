#include<stdio.h>
void main()
{
    int i,j,k;
    for(i=1;i<3;i++)
    {
        for(k=1;k<4-i;k++)
            printf(" ");
        for(j=1;j<=i+1;j++)
            printf("* ");
        if(i==1)
            printf(" ");        
                
    
    
        for(k=1;k<3-i;k++)
            printf(" ");
        for(j=1;j<=i+1;j++)
            printf("* ");
        printf("\n");    
    }
    for(i=1;i<8;i++)
    {
        for(k=1;k<i;k++)
            printf(" ");
        for(j=1;j<9-i;j++)
            printf("* ");
        printf("\n");
    }
}
