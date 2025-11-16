#include<stdio.h>
int main(){
    char str[200];
    printf("Nhap chuoi: ");
    fgets(str, 200, stdin);
    int i=0, start=0, maxStart=0, len=0, maxLen=0;
    while(str[i] != '\0' && str[i] != '\n') {
        if(str[i] != ' '){
            len++;
        } else { 
            if(len > maxLen) { maxLen = len; maxStart = start; }
            len = 0;
            start = i+1;
        }
        i++;
    }
    if(len > maxLen) { maxLen = len; maxStart = start; }
    printf("Tu dai nhat: ");
    for(i=0; i<maxLen; i++) putchar(str[maxStart + i]);
    printf(" (Do dai: %d)\n", maxLen);
    return 0;
}


