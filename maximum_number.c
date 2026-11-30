#include<stdio.h>
#include<conio.h>

int main(){

      int a,b,c;

      printf("\n enter any three numbers");
      scanf("%d %d %d",&a,&b,&c);

      if(a>b  &&  a>c){
            printf("%d is a maximum number",a);
      }else if(b>a  &&  b>c){
            printf("%d is a maximum number",b);
      }else{
            printf("%d is a maximum number",c);
      }
getch();
return 0;
  
}
