// Viết hàm tính số thứ hạng thứ n trong dãy fibonacci
#include<stdio.h>
int fibo(int n){
    if(n ==4 1) return 1;
    return n + fibo(n-1);
}
int main(){
    int n;
    scanf("%d",&n);
    printf("%d",fibo(n));
}