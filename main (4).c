#include <stdio.h>

int main()
{	int i,j;
	int n=5;
	int m=5;
	char a='a';
	for(i=1; i<=n; i++)
	{
		for(j=1; j<=i; j++)
		{
			printf("%c ",a);
			a++;
		}
		printf("\n");
	}
	return 0;
}