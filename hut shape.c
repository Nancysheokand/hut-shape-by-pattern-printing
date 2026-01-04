#include <stdio.h>

int main()
{
    int i, j, k;
    int roof = 7;
    int width = 13;

    // Roof part
    for(i = 1; i <= roof; i++)
    {
        for(j = 1; j <= roof - i; j++)
            printf(" ");

        for(k = 1; k <= (2 * i - 1); k++)
            printf("*");

        printf("\n");
    }

    // Window part
    for(i = 1; i <= 2; i++)
    {
        printf("***   *   ***\n");
    }

    // Middle wall
    printf("***       ***\n");

    // Door space (no symbol)
    for(i = 1; i <= 2; i++)
    {
        printf("***       ***\n");
    }

    // Base
    for(i = 1; i <= width; i++)
        printf("*");

    return 0;
}
