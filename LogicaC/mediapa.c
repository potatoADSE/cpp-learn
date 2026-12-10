#include <stdio.h>

int main() {
	int num;
	int ndois;

	scanf ("%d %d", &num, &ndois);
	int somap = (num * 2) + (ndois * 3);
	int mediap = somap / 5;

	if (mediap >= 7) {
		printf ("Aprovado\n");
	}
	else if (mediap < 3) {
		printf ("Reprovado\n");
	}
	else {
		printf ("Final\n");
	}
}
