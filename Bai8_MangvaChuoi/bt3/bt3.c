// Viết hàm tách tên và họ lót từ một chuỗi cho trước
#include<stdio.h>
#include<string.h>
void tachTen(char str[]){
    char *tokens[20];
    int count = 0;
    char *token = strtok(str, " ");
    while(token != NULL && count < 20){
        tokens[count++] = token;
        token = strtok(NULL, " ");
    }

    if(count == 0){
        printf("Ho: \n");
        printf("Ho lot: \n");
        printf("Ten: \n");
        return;
    }

    char ho[100] = "";
    char hoLot[100] = "";
    char ten[100] = "";

    strcpy(ho, tokens[0]);
    if(count > 1){
        strcpy(ten, tokens[count - 1]);
    }
    for(int i = 1; i < count - 1; i++){
        if(i > 1){
            strcat(hoLot, " ");
        }
        strcat(hoLot, tokens[i]);
    }

    printf("Ho: %s\n", ho);
    printf("Ho lot: %s\n", hoLot);
    printf("Ten: %s", ten);
}
int main(){
    char str[100];
    fgets(str, sizeof(str), stdin);
    str[strcspn(str, "\n")] = '\0';
    tachTen(str);
    return 0;
}
