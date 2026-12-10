#include <stdio.h>
#include <ctype.h>

void title(char *s){
    int dau = 1;

    while(*s){
        if(isspace((unsigned char)*s)){
            dau = 1;
        }
        else{
            if(dau) *s = toupper((unsigned char)*s);
            else *s = tolower((unsigned char)*s);

            dau = 0;
        }
        s++;
    }
}

int main(){
    char s[100];

    printf("Nhap chuoi: ");
    fgets(s,100,stdin);

    title(s);

    printf("Ket qua: %s",s);
    return 0;
}
