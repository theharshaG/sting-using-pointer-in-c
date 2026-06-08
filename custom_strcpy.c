#include<stdio.h>

void my_strcpy(char *dest, char *src)
{
    while(*src != '\0')
    {
        *dest = *src;

        dest++;
        src++;
    }

    *dest = '\0';
}

int main()
{
    char src[] = "Harsha";
    char dest[20];

    my_strcpy(dest, src);

    printf("%s", dest);

    return 0;
}
