//Viet ham tim so lon nhat, so nho nhat trong mot mang n so nguyen 
#include<stdio.h>
int max(int a[], int n){
    int max = 0;
    for(int i = 0; i < n;i++){
        if(max < a[i]){
            max = a[i];
        }
    }
    return max;
}
int min(int a[], int n){
    int min = a[0];
    for(int i = 1; i < n; i++){
        if(min > a[i]){
            min = a[i];
        }
    }
    return min;
}
int main(){
    int n;
    scanf("%d",&n);
    int a[n];
    for(int i = 0; i < n; i++){
        scanf("%d",&a[i]);
    }
    printf("Max: %d\n",max(a, n));
    printf("Min: %d",min(a, n));
    return 0;
}