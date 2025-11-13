#include <stdio.h>
#include <string.h>

int main() {
	int i;
    char str[] = "Hello World";   
    int len = strlen(str);

    printf("Chuoi ban dau: %s\n", str);

    for (i = 0; i < len / 2; i++) {
        char temp = str[i];
        str[i] = str[len - 1 - i];
        str[len - 1 - i] = temp;
    }

    printf("Chuoi dao nguoc: %s\n", str);

    return 0;
}

