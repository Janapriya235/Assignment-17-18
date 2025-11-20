#include<stdio.h>
int main(){
    int x,y,z,a;
    printf("Enter a two digit number");
    scanf("%d",&z);
    x = z % 10;
    y = z / 10;
    a = 10*(y)+x;
    printf("%d",a);
}