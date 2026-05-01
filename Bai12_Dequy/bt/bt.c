//. Viết hàm đệ quy tính tổng n số nguyên dương đầu tiên: 
// tong (n) = n + tong (n – 1) 
#include<stdio.h>
int tong(int n){
    if(n == 1) return 1;
    return n + tong(n-1);
}
int main(){
    int n;
    scanf("%d",&n);
    printf("%d",tong(n));
}