#include <stdio.h>

int main()
{
    int arr[10]={2,5,8,23,5,9,11,18,25,7};
    int sum=0;
    int e_count=0;
    int o_count=0;
    int i=0;
    while(i<10)
    {
      if(arr[i]%2==0)
      {
         e_count++;    
      }
      else
      {
          o_count++;
      }
      i++;
    }
     printf("even numbers count = %d\n",e_count);
     printf("odd number count = %d",o_count);
    return 0;
}