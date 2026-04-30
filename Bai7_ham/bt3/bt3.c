//Viết hàm kiểm tra số nguyên tố
#include<stdio.h>
#include<math.h>
bool ngto(int n){
    for(int i = 2; i <= sqrt(n); i++){
        if(n % i == 0){
            return 0;
        }
    }
    return 1;
}
int main(){
    int n;
    scanf("%d",&n);
    if(ngto(n)){
        printf("%d là số nguyên tố",n);
    }
    else
    {
        printf("%d không phải là số nguyên tố",n);
    }
}