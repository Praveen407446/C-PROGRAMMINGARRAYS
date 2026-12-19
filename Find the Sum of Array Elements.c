#include<stdio.h>
int main()
{
    int a[5],n,i,sum=0;
    printf("enter number of elements:");
    scanf("%d",&n);
for(i=0;i<n;i++)
{
printf("enter an array elements:\n");
scanf("%d",&a[i]);
}
for(i=0;i<n;i++)
{
    sum =sum +a[i];
}
printf("sum of array elements=%d",sum);
return 0;
}