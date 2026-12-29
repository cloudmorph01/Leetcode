#include<stdio.h>
int main(){
    int n,m;
    printf("Enter a Number:");
    scanf("%d %d",n,m);
    n=n+m;
    m=n-m;
    n=n-m;
    printf("your n is :%d and your m is %d:",n,m);
    return 0;
}
