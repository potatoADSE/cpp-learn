#include <stdio.h>

int main() {
	int n;
	scanf ("%d", &n);
	switch (n) {
		case 1:
			printf ("Caneta\n");
			break;
		case 2:
			printf ("Lapis\n");
			break;
		case 3:
			printf ("Borracha\n");
			break;
		default:
			printf ("Invalido\n");
			break;
	}
}
