#include<stdio.h>

int main(){

    int n=4829,count=0;

    while(n>0){
        count++;
        n/=10;
    }
    printf("\n digits=%d",count);
  return 0;
}
