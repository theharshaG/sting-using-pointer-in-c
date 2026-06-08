#include<stdio.h>

int main()
{
    char *name = "Harsha";

    while(*name != '\0')
    {
        printf("%c", *name);
        name++;
    }

    return 0;
}
