#include <stdio.h>
#include <stdlib.h>

int main() {
	float weight, height;
	printf("BMI VALUES\n");
	printf("Undeweight: less than 18.5\n");
	printf("Normal:     between 18.5 and 24.9\n");
	printf("Overweight: between 25 and 29.9\n");
	printf("Obese:      30 or greater\n\n");
	printf("Please enter your weight(kg):");
	scanf_s("%f", &weight);
	printf("Please enter your height(m):");
	scanf_s("%f", &height);
	printf("Your BMI is %f\n", weight / height / height);
	system("pause");
	return 0;
}