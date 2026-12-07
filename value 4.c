#include <stdio.h>
int main()
{
	int a,b,c,d,e;
	printf("26P61A05W7 Enter four number:");
	scanf("%d%d%d%d", &a, &b, &c, &d);
	e = a + b - c * d;
	printf("Value of e = %d",e);
	return 0;
}
