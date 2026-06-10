#include<stdio.h>
int increasing(int x,int n){
    if(x>n){
        return n;
    }printf("%d\n",x);
    increasing(x+1,n);
    return; 
}

int main(){
    int  n;
    printf("enter the number ");
    scanf("%d",&n);
    int print=increasing(1,n);
    printf("%d",print);
    return 0;
}