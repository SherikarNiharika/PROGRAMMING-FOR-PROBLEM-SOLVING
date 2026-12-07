#include <stdio.h>
int main()
{
	float c,f;
	printf("26P61A05W7 Enter temperature in celsius:");
	scanf("%f", &c);
	f = (c * 9 / 5) + 32;
	printf("Temp in Fahrenheit = %.2f",f);
	return 0;
}
