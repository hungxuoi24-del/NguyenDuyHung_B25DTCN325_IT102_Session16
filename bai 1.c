#include <stdio.h>

int main() {
    char str[200];  

    printf("Nhap vao mot chuoi bat ky: ");
    fgets(str, sizeof(str), stdin);   

    printf("Chuoi ban vua nhap la: %s", str);

    return 0;
}

