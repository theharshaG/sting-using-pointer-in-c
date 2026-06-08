
#include<stdio.h>

int my_strlen(char *str)
{
    int len = 0;

    while(*str != '\0')
    {
        len++;
        str++;
    }

    return len;
}

int main()
{
    printf("%d", my_strlen("harsha"));
}
