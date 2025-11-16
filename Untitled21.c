#include<stdio.h>
int main(){
    char pw[100];
    printf("Nhap mat khau: ");
    fgets(pw, 100, stdin);
    int len=0, hasUpper=0, hasLower=0, hasDigit=0, hasSpecial=0;
    while(pw[len] != '\0' && pw[len] != '\n'){
        char c = pw[len];
        if(c >= 'A' && c <= 'Z') hasUpper=1;
        else if(c >= 'a' && c <= 'z') hasLower=1;
        else if(c >= '0' && c <= '9') hasDigit=1;
        else hasSpecial=1;
        len++;
    }
    if(len >= 8 && hasUpper && hasLower && hasDigit && hasSpecial)
        printf("Hop le\n");
    else
        printf("Khong hop le\n");
    return 0;
}

