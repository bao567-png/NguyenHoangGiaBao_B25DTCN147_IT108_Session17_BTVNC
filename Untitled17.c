#include<stdio.h>
int main(){
    char str[100], c;
    printf("Nhap chuoi: ");
    fgets(str, 100, stdin);
    int len = 0;
    while(str[len] != '\n' && str[len] != '\0') len++;
    str[len] = '\0';
    printf("Nhap ky tu can xoa: ");
    scanf("%c", &c);
    int i = 0, j = 0;
    while(str[i] != '\0'){
        if(str[i] != c) {
            str[j++] = str[i];
        }
        i++;
    }
    str[j] = '\0'; 
    printf("Chuoi sau khi xoa ky tu '%c': %s\n", c, str);
    return 0;
}

