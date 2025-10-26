#include <stdio.h>
#include <math.h>

int main() {
	float diem_Toan;
	printf("nhap diem Toan :");
	scanf("%f", &diem_Toan);
	float diem_Van;
	printf("nhap diem Van :");
	scanf("%f", &diem_Van);
	float diem_Anh;
	printf("nhap diem Anh :");
	scanf("%f", &diem_Anh);
	float tong_diem , diem_trung_binh;
	tong_diem = diem_Toan + diem_Van + diem_Anh;
	diem_trung_binh = tong_diem / 3;
	printf("tong diem = %.2f\n" , tong_diem);
	printf("diem trung binh = %.2f\n", diem_trung_binh);
	return 0;
}
