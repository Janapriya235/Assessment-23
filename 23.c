#include<stdio.h>
int main(){
    int x,ones,tens,add,y;
    printf("Enter two digit number");
    scanf("%d",&x);
    ones = x%10;
    tens = x/10;
    add = ones + tens;
    y = x-5*(add%2);
    printf("%d",y);
}