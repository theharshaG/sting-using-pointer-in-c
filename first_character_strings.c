#include<stdio.h>

int main()
{
    char *names[3] =
    {
        "Harsha",
        "Rahul",
        "Kiran"
    };

    printf("%c\n", names[0][0]);
    printf("%c\n", names[1][0]);
    printf("%c\n", names[2][0]);

    return 0;
}
