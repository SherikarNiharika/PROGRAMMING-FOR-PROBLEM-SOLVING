#include <stdio.h>
int main()
{
	int a = 10,b = 5,ch = 1;
	switch(ch)
	{
		case 1:
		printf("26P61A05W7 sum = %d",a + b);
		break;
		case 2:
		printf("Difference = %d",a - b);
		break;
		default:
		printf("Invalid choice");
	}
	return 0;
}
