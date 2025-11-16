#include <stdio.h>
#include <string.h>

int main() {
    char str[200];

    printf("Nhap chuoi: ");
    fgets(str, sizeof(str), stdin);

    str[strcspn(str, "\n")] = '\0';

    char longest[200] = "";
    int maxLen = 0;

    char *word = strtok(str, " ");  

    while (word != NULL) {
        int len = strlen(word);

        if (len > maxLen) {
            maxLen = len;
            strcpy(longest, word);
        }

        word = strtok(NULL, " ");
    }

    // In k?t qu?
    printf("Tu dai nhat: %s\n", longest);
    printf("Do dai: %d\n", maxLen);

    return 0;
}
