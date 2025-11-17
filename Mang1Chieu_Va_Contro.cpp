#include <stdio.h>
#include <stdlib.h>
#include <math.h>
#include <string.h>
#define MAX 100
void inputArray(int *a, int *n);
void displayArray(int *a, int n);

int main(){
	int arr[MAX];
	int n;
	
	
	inputArray(arr,&n);
	displayArray(arr,n);
}

void inputArray(int *a, int *n){
	do{
		printf("Nhap so phan tu cua mang: ");
		scanf("%d",n);
		if(*n<1 || *n>MAX){
			printf("Nhap lai n\n");
		}
	}while(*n<1 || *n>MAX);
	
	for(int i=0;i<*n;i++){
		printf("Nhap phan tu thu %d: ",(i+1));
		scanf("%d",(a+i));
	}
}

void displayArray(int *a, int n){
	printf("\nCac phan tu cua mang: \n");
	for(int i=0;i<n;i++){
		printf("%d  ",*(a+i));
	}
}

