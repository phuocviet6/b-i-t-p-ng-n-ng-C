#include <stdio.h>

void tim(int *a,int n, int *max, int *min){
	int i;
	*max = *a;
	*min = *a;
	for(i= 1; i < n; i++){
		if(*(a+i) > *max){*max = *(a+i);
		if(*(a+i)< *min){*min = *(a+i);}
		}
	}
}

void main (){
	int i, a[100], n, max , min;
	printf("nhap n: ");scanf("%d",&n);
	for(i = 0; i < n; i++){
		printf("mang %d la ",i+1);scanf("%d",a+i);
		
	}
	tim(a,n,&max,&min);
	printf("max la mang %d, min la mang %d",max, min);
}
