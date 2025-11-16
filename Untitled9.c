#include<stdio.h>
int main(){
    char str[100];
    printf("Nhap chuoi: ");
    fgets(str, 100, stdin);
    int len = 0;
    while(str[len] != '\n' && str[len] != '\0') len++;
    int isPalindrome = 1;
    for(int i = 0; i < len/2; i++){
        if(str[i] != str[len-1-i]){
            isPalindrome = 0;
            break;
        }
    }
    if(isPalindrome)
        printf("La palindrome\n");
    else
        printf("Khong phai palindrome\n");
    return 0;
}
