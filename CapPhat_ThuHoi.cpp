#include <stdio.h>
#include <stdlib.h>
#include <math.h>
#include <string.h>
int main(){
	int *a;
	
	//cap phat theo ham malloc
	a = (int*)malloc(1*sizeof(int)); // so phan tu x kich thuoc 1 phan tu
	*a = 2000;
	
	printf("So nguyen: %d",*a);
	
	free(a); //Thu hoi dia chi bien ma con tro a tro toi
	printf("\nSo nguyen: %d",*a);
	
	//cap phat theo ham calloc
	a = (int*)calloc(10,sizeof(int));
	
	*(a+0) = 10; //Phan tu dau tien
	*(a+1) = 20; //Phan tu thu hai
	for(int i=2;i<10;i++){
		*(a+i) = i*10+10;
	}
	
	printf("\nMang cac phan tu: \n");
	for(int i=0;i<10;i++){
		printf("%d  ",*(a+i));
	}
	
	//Thu hoi lai:
	//free(a);
	
	//Cap phat them 5 bien so nguyen luu tiep vao mang a:
	a = (int*)realloc(a,15*sizeof(int));
	for(int i=10;i<15;i++){
		*(a+i) = i*10+10;
	}
	
	printf("\nMang sau khi cap phat them 5 phan tu nua: \n");
	for(int i=0;i<15;i++){
		printf("%d  ",*(a+i));
	}
	
}

