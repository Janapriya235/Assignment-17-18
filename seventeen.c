#include<stdio.h>
int main(){
    int x,y;
    printf("Enter two digit number");
    scanf("%d",&x);
    y = (x/10)*10;
    printf("%d",y);
}