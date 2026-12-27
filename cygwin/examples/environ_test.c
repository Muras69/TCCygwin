#include <stdio.h>
#include <stdlib.h>
#include <unistd.h>

int main(void)
{
    printf("START\n");

    if (environ == NULL)
    {
        printf("environ == NULL\n");
        return 1;
    }

    int i = 0;

    while (environ[i] != NULL)
    {
        printf("[%d] %s\n", i, environ[i]);
        i++;
    }

    printf("Environment entries: %d\n", i);
    printf("END\n");

    return 0;
}
