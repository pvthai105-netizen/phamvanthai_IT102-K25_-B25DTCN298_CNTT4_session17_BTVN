#include <stdio.h>
#include <string.h>
#include <ctype.h>

int main() {
    char password[101];

    printf("Nhap mat khau: ");
    fgets(password, sizeof(password), stdin);
    
    size_t len = strlen(password);
    if (len > 0 && password[len - 1] == '\n') {
        password[len - 1] = '\0';
        len--;
    }

    int has_upper = 0;
    int has_lower = 0;
    int has_digit = 0;
    int has_special = 0;

    for (size_t i = 0; i < len; i++) {
        if (isupper(password[i])) {
            has_upper = 1;
        } else if (islower(password[i])) {
            has_lower = 1;
        } else if (isdigit(password[i])) {
            has_digit = 1;
        } else {
            has_special = 1;
        }
    }

    if (len >= 8 && has_upper && has_lower && has_digit && has_special) {
        printf("Hop le\n");
    } else {
        printf("Khong hop le\n");
    }

    return 0;
}

