#include <stdio.h>
#include <string.h>

int main() {
    char sentence[200], word[50], longest[50] = "";
    int i = 0, j = 0, maxLen = 0, len;

    printf("Enter a sentence: ");
    fgets(sentence, sizeof(sentence), stdin); 
    sentence[strcspn(sentence, "\n")] = '\0';

    while (1) {
        if (sentence[i] != ' ' && sentence[i] != '\0') {
            word[j++] = sentence[i];
        } else {
            word[j] = '\0';
            len = strlen(word);
            if (len > maxLen) {
                maxLen = len;
                strcpy(longest, word);
            }
            j = 0; 
        }
        if (sentence[i] == '\0')
            break;
        i++;
    }
    printf("Longest word: %s (Length: %d)\n", longest, maxLen);
    return 0;
}
