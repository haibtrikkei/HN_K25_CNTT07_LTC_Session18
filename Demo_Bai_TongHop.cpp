#include <stdio.h>
#include <stdlib.h>
#include <math.h>
#include <string.h>
#define MAX 100

void insertElement(int *arr, int *n);
void displayArray(int *arr, int n);
void deleteElelement(int *arr, int *n);
void updateElement(int *arr, int n);

int main(){
	int choose;
	int arr[MAX];
	int n = 0;
	
	while(1){
		printf("\n---------- Quan ly danh sach so nguyen -----------");
		printf("\n1. Them phan tu vao vi tri bat ky");
		printf("\n2. Xoa phan tu o vi tri bat ky");
		printf("\n3. Cap nhat gia tri tai vi tri bat ky");
		printf("\n4. Hien thi mang");
		printf("\n5. Thoat chuong trinh");
		printf("\n   Moi chon");
		
		scanf("%d",&choose);
		switch(choose){
			case 1:
				insertElement(arr,&n);
				break;
			case 2:
				deleteElelement(arr,&n);
				break;
			case 3:
				updateElement(arr,n);
				break;
			case 4:
				displayArray(arr,n);
				break;
			case 5:
				exit(0);
			default:
				printf("\nLoi - Khong chon tu 1 den 5");
		}
	}
}
void insertElement(int *arr, int *n){
	if(*n>=MAX){
		printf("\nMang day!");
	}else{
		int x;
		int position;
		
		printf("Nhap vi tri can them: ");
		scanf("%d",&position);
		if(position<0 || position>*n){
			printf("\nVi tri can them khong hop le");
		}else{
			printf("Nhap gia tri phan tu can them: ");
			scanf("%d",&x);
			
			for(int j=*n;j>position;j--){
				*(arr+j) = *(arr+j-1);
			}
			*(arr+position) = x;
			*n = *n+1;
		}
	}
}

void displayArray(int *arr, int n){
	printf("\nCac phan tu cua mang: \n");
	for(int i=0;i<n;i++){
		printf("%d  ",*(arr+i));
	}
}

void deleteElelement(int *arr, int *n){
	int position;
	
	printf("Nhap vao vi tri can xoa: ");
	scanf("%d",&position);
	if(position<0 || position>=*n){
		printf("\nVi tri can xoa khong hop le");
	}else{
		for(int i=position;i<*n-1;i++){
			*(arr+i) = *(arr+i+1);
		}
		*n = *n-1;
		printf("\nDa xoa phan tu tai vi tri %d",position);
	}
}

void updateElement(int *arr, int n){
	int position;
	int x;
	
	printf("Nhap vi tri phan tu can cap nhat: ");
	scanf("%d",&position);
	
	if(position<0 || position>=n){
		printf("\nVi tri phan tu can cap nhat khong dung!");
	}else{
		printf("Nhap gia tri phan tu thay doi: ");
		scanf("%d",&x);
		
		*(arr+position) = x;
		printf("\nDa cap nhat phan tu tai vi tri %d",position);
	}
}

