#include <stdio.h>

int main() {
	int nota;
	int freq;
	
	scanf ("%d %d", &nota, &freq);

	if (nota >= 6 && freq >= 6) {
		printf ("Aprovado\n");
	}
	else {
		printf ("Reprovado\n");
	}
	
} 
