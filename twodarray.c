#include <stdio.h>
int main()
{
    int a[2][3] = {
        {10, 20, 30},
        {40, 50, 60}
    };

    int i, j, sum = 0;
    for(i = 0; i < 2; i++)
    {
        for(j = 0; j < 3; j++)
        {
            printf("26P61A05W7 %d", a[i][j]);
            sum = sum + a[i][j];
        }
        printf("\n");
    }

    printf("Sum = %d\n", sum);
    return 0;
}
