#define _CRT_SECURE_NO_WARNINGS
#include <stdio.h>
#include <stdlib.h>

int main() {
    FILE* fin, * fout;
    int kod;
    int ch;

    printf("Podaj kod: ");
    if (scanf("%d", &kod) != 1) {
        fprintf(stderr, "Błąd: niepoprawny kod.\n");
        return 1;
    }

    fin = fopen("1.txt", "rb");
    if (fin == NULL) {
        perror("Nie można otworzyć pliku 1.txt");
        return 1;
    }

    fout = fopen("2.txt", "wb");
    if (fout == NULL) {
        perror("Nie można otworzyć pliku 2.txt");
        fclose(fin);
        return 1;
    }

    while ((ch = fgetc(fin)) != EOF) {
        unsigned char zaszyfrowany = (unsigned char)ch ^ (unsigned char)kod;
        fputc(zaszyfrowany, fout);
    }

    fclose(fin);
    fclose(fout);

    printf("Plik został zapisany jako 2.txt\n");
    return 0;
}

