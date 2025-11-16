#include <stdio.h>
#include <stdlib.h>
#include <string.h>

void swap(int *a, int *b){
	int temp = *a;
	*a = *b;
	*b = temp;
}
int main(){
	int a = 5;
	int b = 10;
	printf("Vi tri truoc hoan doi a = %d , b = %d\n",a,b);
	swap(&a,&b);
	printf("Vi tri sau hoan doi a = %d , b = %d",a,b);
	return 0;
}