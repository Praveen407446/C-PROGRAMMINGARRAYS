#include<stdio.h>
int main()
{
    int marks[100][5];
    int total[100];
    int n,i,j;
    char name[100][50];
    char subjects[5][20]={"maths","english","science","social","computer"};
    float average,classtotal=0;
printf("Enter Number of Students:");
scanf("%d",&n);
for(i=0;i<n;i++)
{
    printf("\nEnter Name of the Student:%d",i+1);
    scanf("%49[^\n]",name[i]);
    total[i]=0;
    printf("\n enter subject wise marks:\n");
    for(j=0;j<5;j++)
    {
        printf("%s:",subjects[j]);
scanf("%d",&marks[i][j]);
total[i]+=marks[i][j];
}
}
printf("\n====STUDENT MARKS REPORT====\n");
for(i=0;i<n;i++)
{
printf("\n student name:%s\n",name[i]);
for(j=0;j<5;j++)
{
    printf("%s:%d\n",subjects[i],marks[i][j]);
}
average=total[i]/5.0;
classtotal+=total[i];
printf("total marks:%d/500\n",total[i]);
printf("average:%2f\n",average);
if(average>=35)
printf("Result:pass\n");
else
printf("Result:fail\n");
}
printf("\n====CLASS SUMMARY====\n");
printf("CLASS AVERAGE:%2f\n",classtotal/n);
return 0;
}