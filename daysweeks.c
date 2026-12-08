#include<stdio.h>
#include<conio.h>

int main(){

        int days,weeks,remainingdays;

        printf("\n enter a days");
        scanf("%d",&days);

weeks=(days/7);
remainingdays=(days%7);

printf("%d days %d weeks %d remainingdays",days,weeks,remainingdays);
}



