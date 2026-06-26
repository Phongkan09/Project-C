#include <stdio.h>

int main()
{
    int row = 5;
    for (int i = 0; i < row; i++)
    {
        // printf("%d\n", i);
        for (int space = 0; space < row - i; space++)
        {
            printf(" ");
        }
        for (int j = 0; j < (2 * i + 1); j++)
        {
           printf("*");
        }
        printf("\n");
    }
}