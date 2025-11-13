#include <stdio.h>

int main() {
	int i;
    char str[] = "xin chao the gioi";

    if (str[0] >= 'a' && str[0] <= 'z') {
        str[0] = str[0] - 32;   // chuy?n sang ch? hoa
    }

    for (i = 1; str[i] != '\0'; i++) {
        if (str[i - 1] == ' ' && str[i] >= 'a' && str[i] <= 'z') {
            str[i] = str[i] - 32;
        }
    }

    printf("Chuoi sau khi viet hoa: %s\n", str);
    return 0;
}

