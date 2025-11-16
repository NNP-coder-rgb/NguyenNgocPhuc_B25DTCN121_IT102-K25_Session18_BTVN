#include <stdio.h>


void update(int *arr, int value, int index) {
    *(arr + index) = value;   
}

void printArray(int *arr, int n) {
    for (int i = 0; i < n; i++) {
        printf("%d ", *(arr + i));
    }
    printf("\n");
}

int main() {
    int a[] = {5, 10, 15, 20, 25};
    int size = sizeof(a) / sizeof(a[0]);

    printf("Mang ban dau: ");
    printArray(a, size);

    int value = 99;
    int index = 2;   

    update(a, value, index);

    printf("Mang sau khi cap nhat: ");
    printArray(a, size);

    return 0;
}