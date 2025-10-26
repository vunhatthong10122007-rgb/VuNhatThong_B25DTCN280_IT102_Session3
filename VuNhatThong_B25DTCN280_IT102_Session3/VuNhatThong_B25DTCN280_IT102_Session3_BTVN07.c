#include <stdio.h>
#include <math.h>

int main() {
	int number;
	printf("nhap so nguyen co 4 chu so : ");
	scanf("%d", &number);
	int a, b, c, d;
	a = number/1000;
	b = (number/100) %10;
	c = (number/10) %10;
	d = number %10;
	int Tong;
	Tong = a + b + c + d;
	printf("tong cac chu so la %d", Tong);
	
	return 0;

}
