#include<stdio.h>
int main(){
    char A[200], B[100];
    fgets(A, 200, stdin); fgets(B, 100, stdin);
    int lenA=0, lenB=0;
    while(A[lenA]!='\n' && A[lenA]!='\0') lenA++;
    A[lenA]='\0';
    while(B[lenB]!='\n' && B[lenB]!='\0') lenB++;
    B[lenB]='\0';
    int found=0;
    for(int i=0; i<=lenA-lenB; i++){
        int j;
        for(j=0; j<lenB; j++) if(A[i+j]!=B[j]) break;
        if(j==lenB){found=1; break;}
    }
    printf(found ? "Co\n" : "Khong\n");
    return 0;
}
