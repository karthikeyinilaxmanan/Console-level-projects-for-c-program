#include <stdio.h>
int main()
{	int i,j;
	int n=5;
	int m=5;
	for(i=1; i<=n; i++)
	{
		for(j=1;j<=m-i+1;j++)
		{
			    printf("* ");
		}
		printf("\n");
	}
	return 0;
}