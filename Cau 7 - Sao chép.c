#include <stdio.h>
#include <string.h>

void daonguoc(char *s){
    char *p = s + strlen(s) - 1;

    while(p >= s){
        printf("%c",*p);
        p--;
    }
}

int main(){
    char s[100];

    printf("Nhap chuoi: ");
    fgets(s,100,stdin);
    s[strcspn(s,"\n")] = '\0';

    daonguoc(s);

    return 0;
}
