#include <stdio.h>

int main() {
	int i;
    char str[] = "Hello World 123 !@#";
    int letters = 0, digits = 0, special = 0;

    for (i = 0; str[i] != '\0'; i++) {

        if ( (str[i] >= 'A' && str[i] <= 'Z') ||
             (str[i] >= 'a' && str[i] <= 'z') ) {
            letters++;
        }
        else if (str[i] >= '0' && str[i] <= '9') {
            digits++;
        }
        else {
            special++;
        }
    }

    printf("Chuoi: %s\n", str);
    printf("Chu cai: %d\n", letters);
    printf("Chu so: %d\n", digits);
    printf("Ky tu dac biet: %d\n", special);

    return 0;
}

