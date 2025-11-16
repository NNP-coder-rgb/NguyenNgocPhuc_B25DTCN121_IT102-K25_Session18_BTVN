#include <stdio.h>
#include <stdlib.h>
#include <string.h>

int sum(int *a, int *b, int *kq){
	*kq = *a + *b;
	return *kq;
}

int main(){
	int a = 10;
	int b = 20;
	int kq;
	printf("Tong hai so %d va %d la: %d",a,b,sum(&a,&b,&kq));
	return 0;
}