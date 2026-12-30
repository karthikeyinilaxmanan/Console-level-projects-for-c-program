#include<stdlib.h>
#include<stdio.h>
int main()
{
    int *arr,i,n;
    scanf("%d",&n);
    arr=(int *)malloc(n*sizeof(int));
    if(arr==NULL)
    {
        printf("memory not allocated");
    }
    else
    {
        for(i=0;i<n;i++)
        {
            arr[i]=i+1;
        }
        for(i=0;i<n;i++)
        {
            printf("%d",arr[i]);
        }
    }
    return 0;
}