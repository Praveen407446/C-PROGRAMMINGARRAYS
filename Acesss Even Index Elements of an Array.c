#include<stdio.h>
int main()
{
    int a[5]={1,2,3,4,5};
    int n,i;
    printf("enter an array elements:");
    scanf("%d",&n);
for(i=0;i<n;i++)
{
    if(i%2==0,a[i])
    {
        printf("even index elements:%d\n",a[i]);
    }
    else
    {
        printf("odd index elemnts:%d\n",a[i]);
    }
}
return 0;
}