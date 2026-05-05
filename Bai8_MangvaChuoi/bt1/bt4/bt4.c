// Viết hàm cắt bỏ khoảng trắng thừa ở giữa, hai đầu.
#include<stdio.h>
#include<string.h>
void catBoKhoangTrang(char str[]){
    char result[100] = "";
    int len = strlen(str);
    int i = 0;
    while(i < len && str[i] == ' '){
        i++;
    }
    for(; i < len; i++){
        if(str[i] != ' ' || (i > 0 && str[i - 1] != ' ')){
            strncat(result, &str[i], 1);
        }
    }
    if(strlen(result) > 0 && result[strlen(result) - 1] == ' '){
        result[strlen(result) - 1] = '\0';
    }

    strcpy(str, result);
}
int main(){
    char str[100];
    fgets(str, sizeof(str), stdin);
    str[strcspn(str, "\n")] = '\0';
    catBoKhoangTrang(str);
    printf("%s", str);
    return 0;
}