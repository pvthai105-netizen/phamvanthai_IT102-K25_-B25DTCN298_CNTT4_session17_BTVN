#include <stdio.h>
#include <strings.h> // strcasecmp

int main() {
    char s1[1000], s2[1000];

    printf("Nhap chuoi 1: ");
    fgets(s1, sizeof(s1), stdin);
    s1[strcspn(s1, "\n")] = '\0';

    printf("Nhap chuoi 2: ");
    fgets(s2, sizeof(s2), stdin);
    s2[strcspn(s2, "\n")] = '\0';

    if (strcasecmp(s1, s2) == 0)
        printf("Giong nhau\n");
    else
        printf("Khac nhau\n");

    return 0;
}

