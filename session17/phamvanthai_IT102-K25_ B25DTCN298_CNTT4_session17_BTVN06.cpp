#include <stdio.h>
#include <string.h>

int main() {
    char str[1000];
    printf("Nhap chuoi: ");
    fgets(str, sizeof(str), stdin);
    str[strcspn(str, "\n")] = '\0';

    char longest[1000];
    int maxLen = 0;
    int currentLen = 0;
    char currentWord[1000];
    int j = 0;

    for (int i = 0; i <= strlen(str); i++) {

        if (str[i] != ' ' && str[i] != '\0') {
            currentWord[j++] = str[i];
            currentLen++;
        } else {
            currentWord[j] = '\0';

            if (currentLen > 0) {
                if (currentLen > maxLen) {
                    maxLen = currentLen;
                    strcpy(longest, currentWord);
                }
            }
            currentLen = 0;
            j = 0;
        }
    }
    printf("Tu dai nhat: %s\n", longest);
    printf("Do dai: %d\n", maxLen);

    return 0;
}

