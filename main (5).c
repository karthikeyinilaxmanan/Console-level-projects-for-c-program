#include <stdio.h>

int main()
{	int i,j;
	int n=5;
	int m=5;
	for(i=1; i<=n; i++)
	{
		for(j=1; j<=m; j++)
		{
			if(i>=2&&i<=4 && j>=2 && j<=4)
			{
			    printf("0 ");
			}
			else
			{
			    printf("# ");
			}
		}
		printf("\n");
	}
	return 0;
}

