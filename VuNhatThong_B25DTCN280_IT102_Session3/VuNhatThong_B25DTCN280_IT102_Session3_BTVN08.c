#include <stdio.h>

int main() {
	int n;
	printf("nhap so nguyen cos 4 chu so :");
	scanf("%d", &n);
	int a, b, c, d;
	a = n/1000;
	b = (n/100) %10;
	c = (n/10) %10;
	d = n %10;
	printf("so nghich dao la : %d%d%d%d", d, c, b, a);
	return 0;
}
