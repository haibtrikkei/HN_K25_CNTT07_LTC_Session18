#include <stdio.h>
#include <stdlib.h>
#include <math.h>
#include <string.h>
int main(){
	int *a;
	int b;
	
	a = &b;
	
	*a = 1000;
	printf("b = %d",b);
	
	b = 500;
	printf("\n *a = %d",*a);
}

