#include <stdio.h>

int main() {
	int velocidade;
	scanf ("%d", &velocidade);

	if (velocidade <= 80) {
		printf ("Velocidade baixa\n");
	}
	else if (velocidade >+ 80) {
		printf ("Velocidade alta\n");
	}
}
