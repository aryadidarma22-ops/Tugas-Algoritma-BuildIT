#include <stdio.h>
#include <string.h>
#include <ctype.h>

int main() {
    char input[1001];
    char words[300][71];
    int wordCount = 0;
    

    fgets(input, sizeof(input), stdin);
    

    int len = strlen(input);
    if (len > 0 && input[len-1] == '\n') {
        input[len-1] = '\0';
        len--;
    }
    

    char currentWord[71];
    int wordPos = 0;
    
    for (int i = 0; i <= len; i++) {
        if (input[i] == ' ' || input[i] == '\0') {
            if (wordPos > 0) {
                currentWord[wordPos] = '\0';
                strcpy(words[wordCount], currentWord);
                wordCount++;
                wordPos = 0;
            }
        } else {
            currentWord[wordPos++] = input[i];
        }
    }
    

    int used[300] = {0};
    
    for (int i = 0; i < wordCount; i++) {
        if (used[i]) continue;
        

        for (int j = i + 1; j < wordCount; j++) {
            if (strcmp(words[i], words[j]) == 0) {
                used[j] = 1;
            }
        }
    }
    

    int first = 1;
    for (int i = 0; i < wordCount; i++) {
        if (!used[i]) {
            if (!first) printf(" ");
            printf("%s", words[i]);
            first = 0;
        }
    }
    printf("\n");
    
    return 0;
}