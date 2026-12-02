#include<stdio.h>
#include<conio.h>

int main(){

    int i,n,cnt=0;

  printf("\n enter any number");
  scanf("%d",&n);

  for(i=0;i<=n;i++){

      if(n%i==0){
        cnt++;
        
      }
  if(cnt==2){
          printf("prime number");    
  }else{
          printf("not prime number");    
  }
    
  }
}
