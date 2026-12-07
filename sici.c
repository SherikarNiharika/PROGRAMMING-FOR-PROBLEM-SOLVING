#include <stdio.h>
#include <math.h>

int main()
{
    float P, R, T, SI, CI, A;

    printf("26P61A05W7Enter Principal Amount: ");
    scanf("%f", &P);

    printf("Enter Rate of Interest: ");
    scanf("%f", &R);

    printf("Enter Time in Years: ");
    scanf("%f", &T);

    SI = (P * R * T) / 100;

    A = P * pow((1 + R / 100), T);
    CI = A - P;

    printf("\nSimple Interest = %.2f", SI);
    printf("\nCompound Interest = %.2f", CI);
    printf("\nAmount = %.2f", A);

    return 0;
}

