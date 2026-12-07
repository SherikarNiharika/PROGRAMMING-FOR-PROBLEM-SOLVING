#include <stdio.h>
void swap(int a, int b)
{
int temp;
temp = a;
a = b;
b = temp; printf("Inside function: a = %d, b = %d\n", a, b);
}
int main()
{
int a, b;
printf("26p61a05w7 Enter two numbers: ");
scanf("%d%d", &a, &b);
swap(a, b);
printf("In main function: a = %d, b = %d", a, b);
return 0;
}
