#include <stdio.h>
void add(int a,int b);
void sub(int a,int b);
void mul(int a,int b);
void divide(int a,int b);

void add(int a,int b){
    printf("%d\n",a+b);
}
void sub(int a,int b){
    printf("%d\n",a-b);
}    
void mul(int a,int b){
    printf("%d\n",a*b);
}
void divide(int a,int b){
    printf("%d\n",a/b);
}

int main()
{   
    int a,b;
    printf("enter 2 numbers:");
    scanf("%d %d",&a ,&b);
    add(a,b);
    sub(a,b);
    mul(a,b);
    divide(a,b);
}
    
