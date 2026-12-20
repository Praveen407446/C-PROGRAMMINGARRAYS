#include<stdio.h>
int main()
{
    int a[3][3];
    int i,j,sum=0;
    printf("Enter the Elements of Matrix:");
    for(i=0;i<3;i++)
    {
        for(j=0;j<3;j++)
        {
            scanf("%d",&a[i][j]);
        }
    }
    for(i=0;i<3;i++)
    {
        for(j=0;j<3;j++)
        {
            if(i==j)
            sum+=a[i][j];
        }
    }
    printf("sum of diagonal elements=%d",sum);
    return 0;
}