#include <stdio.h>

int main()
{
    int i, j, n;

    printf("Enter n: ");
    scanf("%d", &n);

    for(i = 1; i <= n; i++)
    {
        for(j = 1; j <= n; j++)
        {
            if(j == 1 || (i+j == n+1 && i <= (n+1)/2) ||
               (i == j && i >= (n+1)/2))
                printf("* ");
            else
                printf("  ");
        }
        printf("\n");
    }

    return 0;
}