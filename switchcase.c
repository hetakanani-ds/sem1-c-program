#include<stdio.h>
#include<conio.h>

int main(){

        float r,l,b;
        double area;
        int ch;

    printf("\n======menu======");
    printf("\n 1.circle");
    printf("\n 2.rectangle");
    printf("\n 3.exit");

    printf("\n enter any choice::");
    scanf("%d",&ch);

  switch(ch){

    case 1:
        printf("\n enter radius of circle");
        scanf("%f",&r);
        area=3.14*r*r;
        printf("\n area of circle is %lf",area);
    case 2:
        printf("\n enter l and b");
        scanf("%f %f",&l,&b);
        area=l*b;
        printf("\n area of rectangle is %lf",area);
    case 3:
        printf("\n good byee");
        exit (0);
    default:
      printf("\n invalid choice,please try agian !!");
  }
}
