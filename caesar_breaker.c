#include <stdio.h>
#include <ctype.h>

char decrypt(char c, int key) {
    if (isalpha(c)) {
        return (c - 'A' - key + 26) % 26 + 'A';
    }
    return c;
}

int main() {
    char text[] = "WKLV LV D VHFUHW PHVVDJH";

    for (int key = 1; key <= 25; key++) {
        printf("Key %d: ", key);

        for (int i = 0; text[i]; i++) {
            printf("%c", decrypt(text[i], key));
        }

        printf("\n");
    }

    return 0;
}