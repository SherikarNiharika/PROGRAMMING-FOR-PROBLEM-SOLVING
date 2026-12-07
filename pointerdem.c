#include <stdio.h>

int main()
{
    int i = 100;
    int *ptr;

    ptr = &i;

    printf("\n 26P61A05W7 value of i = %d", i);
    printf("\n value of ptr = %p", (void*)ptr);
    printf("\n address of i = %p", (void*)&i);
    printf("\n value of *ptr = %d", *ptr);
    printf("\n value of *(&i) = %d", *(&i));

    return 0;
}
