#include <stdio.h>

int main()
{
    int arr[5]={2,5,8,12,15};
    int sum=0;
    int i=0;
    while(i<5)
    {
      sum=sum+arr[i];  
      i++;
    }
     printf("%d",sum);
    return 0;
}