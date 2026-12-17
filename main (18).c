#include <stdio.h>

int main()
{
    int arr[]={1,2,3,4,5,6,7,8,9};
    int target=72;
    int s=0;
    int e=sizeof(arr)/sizeof(arr[0]) -1;
    while(s<=e){
    int m=(s+e)/2;
    if(arr[m]==target)
    {
        printf("found");
        return 0;
    }
    else if(target>arr[m])
    {
        s=m+1;
    }
    else
    {
        e=m-1;
    }
    }
    printf("not found");
    return 0;
}