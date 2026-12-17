#include <stdio.h>
void add(){
    int a,b;
    printf("enter 2 numbers:");
    scanf("%d %d",&a ,&b);
    printf("%d\n",a+b);
}
void sub(){
    int a,b;
    printf("enter 2 numbers:");
    scanf("%d %d",&a ,&b);
    printf("%d\n",a-b);
}    
void mul(){
    int a,b;
    printf("enter 2 numbers:");
    scanf("%d %d",&a ,&b);
    printf("%d\n",a*b);
}
void divide(){
    int a,b;
    printf("enter 2 numbers:");
    scanf("%d %d",&a ,&b);
    printf("%d\n",a/b);
}

int main()
{
    add();
    sub();
    mul();
    divide();
}
    
