#include <stdio.h>

void xoaPhanTu(int *arr, int *n, int index) {
    for (int i = index; i < *n - 1; i++) {
        *(arr + i) = *(arr + i + 1);
    }

    (*n)--; 
}

int main() {
    int a[100] = {3, 7, 100, 356, 34, 58, 798};
    int n = 7;

    int index = 6;  
    xoaPhanTu(a, &n, index);
    printf("Mang sau khi xoa: ");
    for (int i = 0; i < n; i++) {
        printf("%d ", *(a + i));  
    }

    return 0;
}