#include <stdio.h>

int main()
{
    int password;

login:
    printf("Enter password: ");
    scanf("%d", &password);

    if (password != 1234)
    {
        printf("Wrong password\n");
        goto login;
    }
    else
    {
        printf("SUCCESS");
    }

    return 0;
}
