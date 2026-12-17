#include <stdio.h>
void add(int a,int b);
void sub(int a,int b);
void mul(int a,int b);
void divide(int a,int b);

void add(int a,int b)
{
    printf("%d\n",a+b);
}
void sub(int a,int b)
{
    printf("%d\n",a-b);
}    
void mul(int a,int b)
{
    printf("%d\n",a*b);
}
void divide(int a,int b)
{
    printf("%d\n",a/b);
}
void error(int a,int b)
{
    printf("error");
}
int main()
{   char ch;
    int a,b;
    printf("enter 2 numbers:");
    scanf("%d %d",&a ,&b);
    printf("enter a,s,m,d\n");
    while(ch!='e')
    {
    scanf(" %c",&ch);
    if(ch =='a')
    {
         add(a,b);
    }
    else if(ch=='s')
   {
    sub(a,b);
   }
    else if(ch=='m')
    {
        mul(a,b);
    }
    else  if(ch=='d')
    {
        divide(a,b);
    }
    else
    {
        error(a,b);
    }
    }
    
}
    

		