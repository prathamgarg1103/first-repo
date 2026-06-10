#include<stdio.h>
int increasing(int n){
    if(n==0) return;
    increasing(n-1);
    printf("%d\n",n);
}
int decreasing(int n){
    if(n==0) return 0;
    printf("%d\n",n);
    decreasing(n-1);
    return ;
}
int main(){
    int n;
    scanf("%d",&n);
    int inc=decreasing(n);
    int dec=increasing(n);
    printf("%d",inc);
    printf("%d",dec);
}