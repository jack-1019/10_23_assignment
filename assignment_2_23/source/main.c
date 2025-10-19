#include <stdio.h>
#include <stdlib.h>

int main() {
	int a, b, c, max, min;
	printf("Please enter 3 numbers(ex:3 5 2):");
	scanf_s("%d %d %d", &a, &b, &c);
	min = a;
	max = a;
	if (b > max)
		max = b;
	if (b < min)
		min = b;
	if (c > max)
		max = c;
	if (c < min)
		min = c;
	printf("The max is %d\n", max);
	printf("The min is %d\n", min);
	system("pause");
	return 0;
}