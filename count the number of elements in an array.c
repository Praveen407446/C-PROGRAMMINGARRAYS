#include<stdio.h>
int main()
{
    int a[5],n,i;
    printf("enter the number of elements:");
    scanf("%d",&n);
    printf("enter array elements:");
    for(i=0;i<n;i++)
    {
        scanf("%d",&a[i]);
    }
    printf("number of elements in the array= %d",n);
    return 0;
    
}