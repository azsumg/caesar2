#include <stdio.h>
#include <stdlib.h>

int main(int argc, char *argv[]) {
    if (argc != 4) {
        printf("Usage: %s input output key\n", argv[0]);
        return 1;
    }

    FILE *fin = fopen(argv[1], "rb");
    FILE *fout = fopen(argv[2], "wb");

    fseek(fin, 0, SEEK_END);
    int size = ftell(fin);
    rewind(fin);

    unsigned char *data = malloc(size);
    unsigned char *out = malloc(size);

    fread(data, 1, size, fin);

    rc4_crypt((unsigned char*)argv[3], strlen(argv[3]),
              data, size, out);

    fwrite(out, 1, size, fout);

    fclose(fin);
    fclose(fout);

    free(data);
    free(out);

    return 0;
}