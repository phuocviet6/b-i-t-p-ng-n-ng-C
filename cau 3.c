#include <stdio.h>
#include <string.h>

void tach(char *s, char *holot, char *ten){
    char *p = s;
    char *cuoi = s;

    while(*p){
        if(*p != ' '){
            cuoi = p;
        }
        p++;
    }

    while(cuoi > s && *(cuoi-1) != ' '){
        cuoi--;
    }

    int i = 0;
    while(s < cuoi-1){
        holot[i++] = *s++;
    }
    holot[i] = '\0';

    strcpy(ten,cuoi);
}

int main(){
    char s[100], holot[100], ten[100];

    printf("Nhap ho ten: ");
    fgets(s,100,stdin);
    s[strcspn(s,"\n")] = '\0';

    tach(s,holot,ten);

    printf("Ho lot: %s\n",holot);
    printf("Ten: %s",ten);

    return 0;
}
