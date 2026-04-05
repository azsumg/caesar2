while (fread(&d,1,1,fin) && fread(&k,1,1,fkey)) {
    unsigned char c = d ^ k;
    fwrite(&c,1,1,fout);
}