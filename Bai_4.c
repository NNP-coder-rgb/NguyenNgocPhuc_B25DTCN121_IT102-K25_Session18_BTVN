#include <stdio.h>
#include <stdlib.h>
#include <string.h>

void printArray(int *arr, int n) {
    printf("Cac phan tu trong mang: ");
    for (int i = 0; i < n; i++) {
        printf("%d ", *(arr + i));   
    }
    printf("\n");
}

int main(){
	int a[] = {10, 20, 30, 40, 50};
    int size = sizeof(a) / sizeof(a[0]);
    printArray(a, size);
	return 0;
}
