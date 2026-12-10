#include <stdio.h>
#include <string.h>

int dem(char *s){
    int d = 0;

    while(*s && *(s+1)){
        if(*s == 't' && *(s+1) == 'h'){
            d++;
        }
        s++;
    }

    return d;
}

int main(){
    char s[100];

    printf("Nhap chuoi: ");
    fgets(s,100,stdin);

    printf("So lan xuat hien th: %d",dem(s));

    return 0;
}
