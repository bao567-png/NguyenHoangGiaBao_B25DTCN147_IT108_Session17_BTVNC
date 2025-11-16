#include <stdio.h>
int main(){
    char a[100], b[100];
    printf("Nhap chuoi thu nhat: ");
    fgets(a, 100, stdin);
    int lenA = 0;
    while(a[lenA] != '\n' && a[lenA] != '\0') lenA++;
    a[lenA] = '\0';
    printf("Nhap chuoi thu hai: ");
    fgets(b, 100, stdin);
    int lenB = 0;
    while(b[lenB] != '\n' && b[lenB] != '\0') lenB++;
    b[lenB] = '\0';
    int same = 1, i = 0;
    while(a[i] != '\0' && b[i] != '\0'){
        char x = a[i], y = b[i];
        if(x >= 'A' && x <= 'Z') x += 32; 
        if(y >= 'A' && y <= 'Z') y += 32; 
        if(x != y) { same = 0; break; }
        i++;
    }
    if(a[i] != b[i]) same = 0; 
    printf(same ? "Giong nhau\n" : "Khac nhau\n");
    return 0;
}

