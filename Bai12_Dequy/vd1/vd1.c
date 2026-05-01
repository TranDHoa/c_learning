// Tính n!
#include<stdio.h>
long gt(int n){
    if(n == 1) return 1;
    else{
        return n * gt(n-1);
    }
}
int main(){
    int n;
    scanf("%d",&n);
    printf("%d",gt(n));
}