#include<stdio.h>
#include<conio.h>

int main(){

      int sum=0,d,n;

      printf("\n enter any number");
      scanf("%d",n);
  while(n>0){
      d=n%10;
      sum=sum+d;
      n=n/10;
    
  }
  printf("\n sum of digits %d",sum);
  }
