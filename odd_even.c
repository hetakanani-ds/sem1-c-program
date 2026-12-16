#include<stdio.h>

int main(void){

    int num;

    printf("\n enter an integer: ");
    if(scanf("%d",&num)!=1){
      printf("invalid input.\n");
      return 1;
    }

  if(num%2==0){
      printf("\n %d is even",num);
  }else{
      printf("\n %d is odd",num);
  }
  return 0;
  
}
