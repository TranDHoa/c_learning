//Viết hàm chuyển đổi 1 chuỗi sang chữ thường và 1 hàm chuyển đổi sang chữ HOA.
#include<stdio.h>
#include<string.h>
void chuyenSangChuThuong(char str[]){
    for(int i = 0; str[i]; i++){
        if(str[i] >= 'A' && str[i] <= 'Z'){
            str[i] = str[i] + ('a' - 'A');
        }
    }
}
void chuyenSangChuHoa(char str[]){
    for(int i = 0; str[i]; i++){
        if(str[i] >= 'a' && str[i] <= 'z'){
            str[i] = str[i] - ('a' - 'A');
        }
    }
}
int main(){
    char str[100];
    fgets(str, sizeof(str), stdin);
    str[strcspn(str, "\n")] = '\0';
    chuyenSangChuThuong(str);
    printf("Chu thuong: %s\n", str);
    chuyenSangChuHoa(str);
    printf("Chu hoa: %s", str);
    return 0;
}