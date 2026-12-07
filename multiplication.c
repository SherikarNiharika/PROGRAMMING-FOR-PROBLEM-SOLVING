#include<stdio.h>
int main()
{
int n,rows,i;
printf(" 26P61A05W7 Enter a number:");scanf("%d",&n);
printf("Enter number of rows:");
scanf("%d",&rows);
for(i=1;i<=rows;i++)
{
printf("%d*%d=%d\n",n,i,n*i);
}
return 0;
}
