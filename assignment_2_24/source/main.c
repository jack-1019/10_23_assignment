#include <stdio.h>
#include <stdlib.h>

int main() {
	int a;
	printf("Please enter a number:");
	scanf_s("%d", &a);
	if (a % 2 == 0)
		printf("%d is an even number\n", a);
	else
		printf("%d is an odd number\n", a);
	system("pause");
	return 0;
}