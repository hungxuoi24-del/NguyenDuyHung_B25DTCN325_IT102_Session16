#include <stdio.h>
#include <ctype.h>   

int main() {
	int i;
    char str[] = "Hello World 123 !!!";
    int count = 0;

    for (i = 0; str[i] != '\0'; i++) {
        if (isalpha(str[i])) {   
            count++;
        }
    }

    printf("Chuoi: %s\n", str);
    printf("So ky tu la chu cai trong chuoi: %d\n", count);

    return 0;
}

