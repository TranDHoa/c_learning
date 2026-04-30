#include<stdio.h>
int max(int a, int b){
    if(a < b){
        return b;
    }
    return a;
}
int main(){
    int a,b;
    scanf("%d%d",&a,&b);
    printf("%d là số lớn nhất",max(a,b));
}