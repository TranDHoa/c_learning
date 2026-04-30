// Viết hàm tính n!
#include<stdio.h>
int giaithua(int n){
    int kq = 1;
    for(int i = 1; i <= n; i++){
        kq *=i;
    }
    return kq;
}
int main(){
    int n;
    scanf("%d",&n);
    printf("%d",giaithua(n));
}