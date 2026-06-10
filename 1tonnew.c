#include<stdio.h>
int increasing(int n){
    if(n==0) return;//base call
    increasing(n-1);//call
    printf("%d\n",n);//code
    return;
}
int main(){
    int n;
    printf("enter ta number ");
    scanf("%d",&n);
    increasing(n);
    return;
}