#include <stdio.h>
#include <stdlib.h>
#include <math.h>
#include <string.h>
void input(int *x, int y);

int main(){
	int n,m;
	
	input(&n,m);
	printf("Gia tri n=%d, m=%d",n,m);
}

void input(int *x, int y){
	printf("Nhap so nguyen thu nhat: ");
	scanf("%d",x);
	printf("Nhap so nguyen thu hai: ");
	scanf("%d",&y);
}
