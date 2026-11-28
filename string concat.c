#include <stdio.h>
#include <string.h>

void concatenateStrings(char dest[], const char src[], int destSize) {
    int i = 0;
    int j = 0;

    while (i < destSize - 1 && dest[i] != '\0') {
        i++;
    }

    while (i < destSize - 1 && src[j] != '\0') {
        dest[i] = src[j];
        i++;
        j++;
    }

    dest[i] = '\0';
}

void readLine(char buffer[], int size, const char prompt[]) {
    printf("%s", prompt);
    if (fgets(buffer, size, stdin) != NULL) {
        buffer[strcspn(buffer, "\n")] = '\0';
    }
}

int main(void) {
    char str1[200];
    char str2[100];

    readLine(str1, sizeof(str1), "Enter first string: ");
    readLine(str2, sizeof(str2), "Enter second string: ");

    concatenateStrings(str1, str2, sizeof(str1));

    printf("Concatenated string: %s\n", str1);
    return 0;
}