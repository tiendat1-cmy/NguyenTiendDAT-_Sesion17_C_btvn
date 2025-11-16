#include <stdio.h>
#include <string.h>
#include <ctype.h>

int main() {
    char str1[100], str2[100];

    printf("Nhap chuoi thu nhat: ");
    fgets(str1, sizeof(str1), stdin);

    printf("Nhap chuoi thu hai: ");
    fgets(str2, sizeof(str2), stdin);

    str1[strcspn(str1, "\n")] = '\0';
    str2[strcspn(str2, "\n")] = '\0';

    int len1 = strlen(str1);
    int len2 = strlen(str2);

    if (len1 != len2) {
        printf("Khac nhau");
        return 0;
    }

    for (int i = 0; i < len1; i++) {
        if (tolower(str1[i]) != tolower(str2[i])) {
            printf("Khac nhau");
            return 0;
        }
    }

    printf("Giong nhau");
    return 0;
}
