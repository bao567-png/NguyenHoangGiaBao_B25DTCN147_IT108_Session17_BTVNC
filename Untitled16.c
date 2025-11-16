#include<stdio.h>
int main(){
    char str1[200], str2[100];
    printf("Nhap chuoi thu nhat: ");
    fgets(str1, sizeof(str1), stdin);
    int len1 = 0;
    while(str1[len1] != '\n' && str1[len1] != '\0') len1++;
    str1[len1] = '\0';
    printf("Nhap chuoi thu hai: ");
    fgets(str2, sizeof(str2), stdin);
    int len2 = 0;
    while(str2[len2] != '\n' && str2[len2] != '\0') len2++;
    str2[len2] = '\0';
    for(int i = 0; i <= len2; i++){
        str1[len1 + i] = str2[i];
    }
    printf("Chuoi sau khi noi: %s\n", str1);
    return 0;
}
