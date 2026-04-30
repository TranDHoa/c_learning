// Viết hàm tính tổng S = 1+2+3+4+5+...+n
#include <stdio.h>
int sum(int n){
    int sum = 0;
    for(int i = 1; i <= n; i++){
        sum += i;
    }
    return sum;
}
int main(){
    int n;
    scanf("%d",&n);
    n = sum(n);
    printf("%d",n);
}