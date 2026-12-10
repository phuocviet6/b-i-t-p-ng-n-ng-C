#include <stdio.h>

void doc(int n){
    char *so[] = {"khong","mot","hai","ba","bon","nam","sau","bay","tam","chin"};

    int tram = n/100;
    int chuc = (n/10)%10;
    int dv = n%10;

    printf("%s tram ",so[tram]);

    if(chuc == 0 && dv != 0){
        printf("le %s",so[dv]);
    }
    else if(chuc == 0 && dv == 0){
        printf("");
    }
    else if(chuc == 1){
        printf("muoi ");
        if(dv == 5) printf("lam");
        else if(dv != 0) printf("%s",so[dv]);
    }
    else{
        printf("%s muoi ",so[chuc]);
        if(dv == 1) printf("mot");
        else if(dv == 5) printf("lam");
        else if(dv != 0) printf("%s",so[dv]);
    }
}

int main(){
    int n;

    printf("Nhap so co 3 chu so: ");
    scanf("%d",&n);

    if(n < 100 || n > 999){
        printf("Nhap sai!");
    }
    else{
        doc(n);
    }

    return 0;
}
