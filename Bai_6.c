#include <stdio.h>

int find(int *arr, int n, int value) {
    for (int i = 0; i < n; i++) {
        if (*(arr + i) == value) {
            return i; 
        }
    }
    return -1;  
}

int main() {
    int a[] = {1, 2, 4, 5, 6, 7};
    int size = sizeof(a) / sizeof(a[0]);

    int x = 7;
    int index = find(a, size, x);
    printf("Vi tri tim duoc: %d\n", index);

    return 0;
}