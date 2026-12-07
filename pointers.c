#include <stdio.h>
int main()
{
	int a[5], i;
	int *p;
	printf("26P61A05W7 Enter 5 array elements:\n");
	for(i=0;i<5;i++)
	{
		scanf("%d", &a[i]);
	}
	p= &a[4];
	printf("Array elements in reverse order:\n");
	for(i=4;i>=0;i--)
	{
		printf("%d", *p);
		p--;
	}
	return 0;
}
