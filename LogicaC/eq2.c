#include <stdio.h>
#include <math.h>

int main() {
	int a, b, c;
	scanf ("%d %d %d", &a, &b, &c);

	int delta = b*b-4*a*c;

	int raizUm = (-b + sqrt(delta))/2*a;
	int raizDois = (-b - sqrt(delta))/2*a;

	printf ("%d\n", raizUm);
	printf ("%d\n", raizDois);

	return 0;
}
