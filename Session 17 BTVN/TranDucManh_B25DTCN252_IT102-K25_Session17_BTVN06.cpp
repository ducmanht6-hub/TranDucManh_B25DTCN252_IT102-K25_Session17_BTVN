#include <stdio.h>
#include <string.h>

int main() {
    char str[200];
    char word[50];
    char longest[50];
    int i = 0, j = 0, maxLen = 0, len;

    printf("Nhap mot chuoi bat ky: ");
    fgets(str, sizeof(str), stdin);
    str[strcspn(str, "\n")] = 0;

    while (1) {
        if (str[i] != ' ' && str[i] != '\0') {
            word[j++] = str[i];
        } else {
            word[j] = '\0'; 
            len = strlen(word);
            if (len > maxLen) {
                maxLen = len;
                strcpy(longest, word);
            }
            j = 0; 
        }

        if (str[i] == '\0') break;
        i++;
    }

    printf("Tu dai nhat trong chuoi la: %s\n", longest);
    printf("Do dai cua tu la: %d\n", maxLen);

    return 0;
}

