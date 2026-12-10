#include <stdio.h>
#include <string.h>

int main() {
    char pet1[20] = "gato";
    char pet2[20] = "cachorro";
    char seupet[20];

    printf("Qual seu pet?\n");
    scanf("%19s", seupet);

    if (strcmp(seupet, pet1) == 0 || strcmp(seupet, pet2) == 0) {
        printf("Eu conheco esse pet!\n");
    }

    return 0;
}
