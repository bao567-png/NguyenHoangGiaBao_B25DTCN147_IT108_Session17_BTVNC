#include<stdio.h>
int main(){
    char str[100];
    int choice;
    printf("1->CHU HOA  2->chu thuong\nChon: ");
    scanf("%d", &choice);
    while(getchar()!='\n');
    printf("Nhap chuoi: ");
    fgets(str, sizeof(str), stdin);
    for(int i=0; str[i]; i++) {
        if(choice==1 && str[i]>='a' && str[i]<='z') str[i]-=32;
        if(choice==2 && str[i]>='A' && str[i]<='Z') str[i]+=32;
    }
    printf("Ket qua: %s", str);
    return 0;
}

