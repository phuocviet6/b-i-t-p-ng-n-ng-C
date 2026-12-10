#include <stdio.h>
#include <ctype.h>

void chuThuong(char *s){
    while(*s){
        *s = tolower((unsigned char)*s);
        s++;
    }
}

void chuHoa(char *s){
    while(*s){
        *s = toupper((unsigned char)*s);
        s++;
    }
}

int main(){
    char s[100], a[100], b[100];

    printf("Nhap chuoi: ");
    fgets(s,100,stdin);

    strcpy(a,s);
    strcpy(b,s);

    chuThuong(a);
    chuHoa(b);

    printf("Chu thuong: %s",a);
    printf("Chu HOA: %s",b);

    return 0;
}
