#include <stdio.h>

int main() {
  void pattern(int n,int i,int j)
  {
      if(i>n){
      return ;
  }
  if(j>=i)
  {
      printf("*");
  
  pattern(n,i,j-1);
  }
  else 
   {
      printf("\n");
      pattern(n,i+1,5);
   } 
   }
    int num;
    scanf("%d",&num);
    pattern(num,1,5);
    


    return 0;
    }