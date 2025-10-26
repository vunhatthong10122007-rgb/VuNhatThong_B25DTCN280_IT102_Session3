#include <stdio.h>
#include <stdio.h>

int main() {
	float do_dai_canh_day_tam_giac;
	printf("nhap do dai canh day tam giac : ");
	scanf("%f", &do_dai_canh_day_tam_giac);
	float chieu_cao_tam_giac;
	printf("nhap chieu cao tam giac : ");
	scanf("%f", &chieu_cao_tam_giac);
	float dien_tich_tam_giac;
	dien_tich_tam_giac = (do_dai_canh_day_tam_giac * chieu_cao_tam_giac) / 2;
	printf("dien tich tam giac la : %.2f", dien_tich_tam_giac);
	return 0;
}
