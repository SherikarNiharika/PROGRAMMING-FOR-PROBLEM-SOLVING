#include <stdio.h>
int main()
{
    int n;

    printf("26P61A05W7 Enter a number: ");
    scanf("%d", &n);

    if (n % 2 == 0)
    {
        printf("The number is even");
    }
    else
    {
        printf("The number is odd");
    }

    return 0;
