#include <stdio.h>
int main()
{
	int a,b,c,min,max;
	printf("26P61A05W7 Enter three numbers :");
	scanf("%d %d %d",&a,&b,&c);
	
	if (a >= b && a >= c)
	    max = a;
	else if (b >= a && b >= c)
	    max = b;
	else
	    max = c;
	
	if (a <= b && a <= c)
	    min = a;
	else if (b >= c && b >= c)
	    min = b;
	else{
	    min=c;
    } 
    printf("\n maximum number = %d",max);
    printf("\n maximum number = %d",min);
    return 0;
}
