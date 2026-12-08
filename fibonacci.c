#include<stdio.h>
#include<conio.h>

int main(){

        int i,n,t1=-1,t2=1,t3;

        printf("\n enter any number of terms::");
        scanf("%d",&n);

  printf("\n fibonacci series");

  for(i=1;i<=n;i++){
    t3=t1+t2;
    t1=t2;
    t2=t3;
  }
}
