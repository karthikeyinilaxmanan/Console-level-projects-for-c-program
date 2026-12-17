#include <stdio.h>
#include<stdbool.h>
bool palindrome(int x);
bool palindrome(int x)
 {
   if(x<0)
   {
    return 0;
   }
   long int temp=x;
   long int rev=0;
   while(x!=0)
   {
    long int rem=x%10;
    rev=rev*10+rem;
    x=x/10;
   }  
    return temp==rev;
}
    int main()
    {   
        int x;
        printf("enter a num");
        scanf("%d",&x);
        palindrome(x);
        if (palindrome(x))
    {
        printf("%d is a palindrome\n", x);
    }
    else
    {
        printf("%d is not a palindrome\n", x);
    }
    }
