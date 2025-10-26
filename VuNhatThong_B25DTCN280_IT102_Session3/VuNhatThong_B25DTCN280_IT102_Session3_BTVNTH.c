#include <stdio.h>
#include <math.h>

int main() {
	int a;
	printf("nhap so nguyen duong a =");
	scanf("%d",&a);
	int b;
	printf("nhap so nguyen duong b = ");
	scanf("%d", &b);
	float S;
	S = (sqrt(pow(a, 2) + pow(b, 2))) / 2 + (sqrt(a) + sqrt(b)) / (a * b);
	printf("gia tri S = %f", S);
	
	return 0;
}
