#include <stdio.h>
#include <stdlib.h>

int main() {
	int a, b;
	do {
		printf("請輸入兩個數值(ex:5 6):");
		scanf_s("%d%d", &a, &b);
	} while (b == 0);
	
	if (a % b == 0)
		printf("%d 是 %d 的 %d 倍\n", a, b, a / b);
	else
		printf("%d 不是 %d 的倍數\n", a, b);
	system("pause");
	return 0;
}