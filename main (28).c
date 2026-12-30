#include<stdlib.h>
#include<stdio.h>
int main()
{
    int *arr,i,n;
    scanf("%d",&n);
    arr=(int *)calloc(n,sizeof(int));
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
        printf("\n");
        printf("reallocated using realloc\n");
        n=10;
        arr=realloc(arr,n*sizeof(int));
        for(i=5;i<n;i++)
        {
            arr[i]=i+1;}
            for(i=0;i<n;i++)
            {
                printf("%d",arr[i]);
            }
            free(arr);
        }
    
    return 0;
}