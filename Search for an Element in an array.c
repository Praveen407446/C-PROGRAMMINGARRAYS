#include<stdio.h>
int main()
{
    int a[5]={1,2,3,4,5};
    int i,n;
    printf("enter an element to search:");
    scanf("%d",&n);
    for(i=0;i<5;i++)
    {
        if(a[i]==n)
        {
    printf("element found at index:%d",i);
        }
    }
    return 0;
}