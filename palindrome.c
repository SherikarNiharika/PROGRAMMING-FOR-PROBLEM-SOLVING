#include <stdio.h>
int main()
{
    int n, rev = 0, pal, r;
    printf("26P61A05W7 Enter n");
    scanf("%d", &n);
    pal = n;         
    
    while (n != 0)
    {
        r = n % 10;         
        rev = rev * 10 + r;  
        n = n / 10;          
    }
    
    if (pal == rev)
        printf("%d is Palindrome number", pal);
    else
        printf("%d is not a Palindrome number", pal);
    
    return 0;
}

