#include<stdio.h>
#include<conio.h>

int main(){

    int n,i;

    printf("\n enter any number");
    scanf("%d",&n);

    while(n>0){
      for(i=1;i<=10;i++){
        printf("%d * %d=%d",n,i,n*i);
      }
      printf("\n");
    }

}
