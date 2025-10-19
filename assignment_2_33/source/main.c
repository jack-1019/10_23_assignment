#include <stdio.h>
#include <stdlib.h>

int main() {
	float mileage,price, mileage_gallon, parking_fee, toll_fee,a;
	printf("請輸入一整天的總里程數:");
	scanf_s("%f", &mileage);
	printf("請輸入汽油一加侖多少錢:");
	scanf_s("%f", &price);
	printf("請輸入平均一加侖能行駛多少公里:");
	scanf_s("%f", &mileage_gallon);
	printf("請輸入一天的停車費:");
	scanf_s("%f", &parking_fee);
	printf("請輸入一天的通行費(過路費):");
	scanf_s("%f", &toll_fee);
	a = (mileage / mileage_gallon) * price + parking_fee + toll_fee;
	printf("你一天下來開車去工作的花費為%f元\n", a);
	system("pause");
	return 0;
}