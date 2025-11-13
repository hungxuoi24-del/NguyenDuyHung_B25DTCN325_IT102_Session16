#include <stdio.h>
#include <string.h>

int main() {
	int i;
    char str[] = "Hello World";  

    printf("Chuoi goc: %s\n", str);
    printf("Tung ky tu cach nhau 1 dau cach:\n");

    for (i = 0; i < strlen(str); i++) {
        printf("%c ", str[i]);
    }

    return 0;
}

