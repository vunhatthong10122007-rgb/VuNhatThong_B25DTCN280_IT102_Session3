#include <stdio.h>
#include <math.h>

int main() {
	float r;
	printf("Nhap ban kinh hinh tron r : ");
	scanf("%f", &r);
	float C = 2 * r * M_PI;
	float D = M_PI * pow(r, 2);
	printf("Chu vi hinh tron la C = 2 * r * M_PI = %.2f\n", C);
	printf("Dien tich hinh tron la D = M_PI * r^2 = %.2f\n", D);
	return 0;
}
