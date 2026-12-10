#include <stdio.h>
int main()
{	int i,j,k;
	int n=5;
	int m=5;
	for(i=1; i<=n; i++)
	{
		for(j=1;j<=m-i;j++)
		{    
		    printf("0 ");
		}
		for(int k=1;k<=i;k++)
		{
		    printf("* ");
		}
		printf("\n");
	}
	return 0;
}