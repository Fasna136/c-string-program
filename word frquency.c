#include <stdio.h>
#include <string.h>

int wordCount(char str[], char word[]) {
    int count = 0, i = 0, j, match;

    while (str[i] != '\0') {
        match = 1;
        for (j = 0; word[j] != '\0'; j++) {
            if (str[i + j] != word[j]) {
                match = 0;
                break;
            }
        }
        if (match && (i == 0 || str[i - 1] == ' ') &&
            (str[i + j] == ' ' || str[i + j] == '\0')) {
            count++;
        }
        i++;
    }
    return count;
}

int main() {
    char str[200], word[50];

    printf("Enter a sentence: ");
    fgets(str, sizeof(str), stdin);
    str[strcspn(str, "\n")] = '\0';

    printf("Enter a word: ");
    scanf("%s", word);

    printf("Frequency: %d\n", wordCount(str, word));
    return 0;
}