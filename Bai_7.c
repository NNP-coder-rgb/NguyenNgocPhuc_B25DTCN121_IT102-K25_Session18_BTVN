#include <stdio.h>

void sapXep(int *ptr, int n) {   
    for (int i = 0; i < n - 1; i++) {
        for (int j = i + 1; j < n; j++) {
            if (*(ptr + i) > *(ptr + j)) {
                int temp = *(ptr + i);
                *(ptr + i) = *(ptr + j);
                *(ptr + j) = temp;
            }
        }
    }
}

int main() {
    int ptr[] = {7, 3, 9, 1, 4};
    int n = sizeof(ptr) / sizeof(ptr[0]);
    sapXep(ptr, n);
    printf("Mang sau khi sap xep: ");
    for (int i = 0; i < n; i++) {
        printf("%d ", *(ptr + i));
    }

    return 0;
}