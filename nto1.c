#include<stdio.h>
int reverse(int n){
    if(n==1){
        return 1;
    }
    printf("%d\n",n);
    reverse(n-1);
    return;
}
int main(){
    int n;
    printf("enter the number ");
    scanf("%d",&n);
    int back=reverse(n);
    printf("%d",back);
    return 0;
}