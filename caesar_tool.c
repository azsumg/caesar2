#include <stdio.h>
#include <stdlib.h>
#include <ctype.h>

char caesar_shift(char c, int key, int encrypt) {
    if (isalpha(c)) {
        char base = islower(c) ? 'a' : 'A';
        if (encrypt)
            return (c - base + key) % 26 + base;
        else
            return (c - base - key + 26) % 26 + base;
    }
    return c;
}

int main(int argc, char *argv[]) {
    if (argc != 5) {
        printf("Usage: %s -e/-d input keyfile output\n", argv[0]);
        return EXIT_FAILURE;
    }

    int encrypt = (argv[1][1] == 'e');

    FILE *fin = fopen(argv[2], "r");
    FILE *fkey = fopen(argv[3], "r");
    FILE *fout = fopen(argv[4], "w");

    if (!fin || !fkey || !fout) {
        printf("File error!\n");
        return EXIT_FAILURE;
    }

    int key;
    fscanf(fkey, "%d", &key);

    char c;
    while ((c = fgetc(fin)) != EOF) {
        fputc(caesar_shift(c, key, encrypt), fout);
    }

    fclose(fin);
    fclose(fkey);
    fclose(fout);

    return EXIT_SUCCESS;
}