#include <stdio.h>
#include <string.h>

int main() {
    char inputString[100];
    char reverseString[100];
    printf("Nhap chuoi: ");
    fgets(inputString,50, stdin);
    inputString[strcspn(inputString, "\n")] = '\0';

    char *ptrNhap = inputString;  
    char *ptrDao = reverseString; 

    int len = strlen(inputString);

    for (int i = 0; i < len; i++) {
        *(ptrDao + i) = *(ptrNhap + (len - 1 - i));
    }

    *(ptrDao + len) = '\0'; 
    printf("Chuoi goc     : %s\n", inputString);
    printf("Chuoi dao nguoc: %s\n", reverseString);

    return 0;
}