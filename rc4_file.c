void rc4_crypt(unsigned char *key, int keylen,
               unsigned char *data, int datalen,
               unsigned char *output) {

    unsigned char S[256];
    for (int i = 0; i < 256; i++)
        S[i] = i;

    int j = 0;
    for (int i = 0; i < 256; i++) {
        j = (j + S[i] + key[i % keylen]) % 256;
        unsigned char temp = S[i];
        S[i] = S[j];
        S[j] = temp;
    }

    int i = 0;
    j = 0;

    for (int k = 0; k < datalen; k++) {
        i = (i + 1) % 256;
        j = (j + S[i]) % 256;

        unsigned char temp = S[i];
        S[i] = S[j];
        S[j] = temp;

        unsigned char rnd = S[(S[i] + S[j]) % 256];
        output[k] = data[k] ^ rnd;
    }
}