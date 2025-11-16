#include <stdio.h>
#include <string.h>

int main() {
    char A[1001];
    char B[1001];

    printf("Nhap chuoi A: ");
    fgets(A, sizeof(A), stdin);
    size_t lenA = strlen(A);
    if (lenA > 0 && A[lenA - 1] == '\n') {
        A[lenA - 1] = '\0';
        lenA--; 
    }

    printf("Nhap chuoi B: ");
    fgets(B, sizeof(B), stdin);
    size_t lenB = strlen(B);
    if (lenB > 0 && B[lenB - 1] == '\n') {
        B[lenB - 1] = '\0';
        lenB--; 
    }

    int found = 0;
    for (size_t i = 0; i <= lenA - lenB; i++) { 
        int match = 1;
        for (size_t j = 0; j < lenB; j++) {
            if (A[i + j] != B[j]) {
                match = 0;
                break;
            }
        }
        if (match) {
            found = 1;
            break;
        }
    }

    if (found) {
        printf("Co\n");
    } else {
        printf("Khong\n");
    }

    return 0;
}

