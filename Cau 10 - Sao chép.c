#include <stdio.h>
#include <ctype.h>

void in(char *s){
    while(*s){
        while(isspace((unsigned char)*s)) s++;

        while(*s && !isspace((unsigned char)*s)){
            printf("%c",*s);
            s++;
        }

        printf("\n");
    }
}

int main(){
    char s[100];

    printf("Nhap chuoi: ");
    fgets(s,100,stdin);

    in(s);

    return 0;
}
