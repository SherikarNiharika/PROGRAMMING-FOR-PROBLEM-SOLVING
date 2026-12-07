#include <stdio.h>
void add(void);
int main(void)
{
add();
return 0;
}
void add(void) {
int a, b, sum;
printf(" 26P61A05W7 Enter a and b values: ");
scanf("%d%d", &a, &b);
sum = a + b;
printf("The sum is %d\n", sum);
}
