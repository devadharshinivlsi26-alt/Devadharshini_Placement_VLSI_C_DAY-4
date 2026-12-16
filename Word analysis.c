#include <stdio.h>
#include <string.h>

int main() {
    char sentence[500];
    int i, total_chars = 0, words = 0, spaces = 0, without_spaces = 0;
    int in_word = 0;

    printf("Enter sentence: ");
    fgets(sentence, sizeof(sentence), stdin);
    sentence[strcspn(sentence, "\n")] = '\0';

    for (i = 0; sentence[i] != '\0'; i++) {
        total_chars++;
        if (sentence[i] == ' ') {
            spaces++;
            in_word = 0;
        } else {
            without_spaces++;
            if (!in_word) {
                words++;
                in_word = 1;
            }
        }
    }

    printf("Characters = %d\n", total_chars);
    printf("Words = %d\n", words);
    printf("Spaces = %d\n", spaces);
    printf("Characters without spaces = %d\n", without_spaces);

    return 0;
}
