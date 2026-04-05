FILE *f = fopen("otp.key", "wb");

for (int i = 0; i < size; i++) {
    unsigned char b = rand() % 256;
    fwrite(&b, 1, 1, f);
}