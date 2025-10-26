#include <stdio.h>
#include <math.h>
int main(){ 
	float C;
	printf("Nhap do C : ");
	scanf("%f", &C);
	float F = C * 9/5 + 32;
	printf("Nhiet do F = %.1f", F);
	return 0;
}

