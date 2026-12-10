#include <stdio.h>
#include <ctype.h>

void cat(char *s){
    char *p = s;
    char *q = s;

    while(isspace((unsigned char)*p)) p++;

    while(*p){
        if(!isspace((unsigned char)*p)){
            *q++ = *p;
        }
        else if(q > s && *(q-1) != ' '){
            *q++ = ' ';
        }
        p++;
    }

    if(q > s && *(q-1) == ' ') q--;
    *q = '\0';
}

int main(){
    char s[100];
    printf("Nhap chuoi: ");
    fgets(s,100,stdin);

    cat(s);
    printf("Chuoi sau khi cat: %s",s);

    return 0;
}
