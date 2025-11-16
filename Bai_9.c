#include <stdio.h>

void themPhanTu(int *arr, int *n, int value, int index) {
    for (int i = *n; i > index; i--) {
        *(arr + i) = *(arr + i - 1);
    }

    *(arr + index) = value;

    (*n)++; 
}

int main() {
    int a[100] = {4, 6, 1, 9, 3};
    int n = 5;

    int value = 8;
    int index = 2; 
    themPhanTu(a, &n, value, index);
    printf("Mang sau khi them: ");
    for (int i = 0; i < n; i++) {
        printf("%d ", *(a + i));  
    }

    return 0;
}
