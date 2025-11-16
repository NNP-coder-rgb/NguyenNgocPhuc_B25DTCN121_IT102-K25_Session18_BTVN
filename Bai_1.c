#include <stdio.h>
#include <stdlib.h>
#include <string.h>

int main(){
	int a;
	int *ptr = &a;
	scanf("%d",&a);
	printf("Dia chi cua con tro la: %p\n",ptr);
	printf("Gia tri cua bien la: %d",a);
	
	printf("\nDia chi cua con tro la: %p",&a);
	printf("\nGia tri cua bien la: %d",*ptr);
	return 0;
}