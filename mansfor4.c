#include <stdio.h>

int main() {
	int a, b, c;
	printf("Введите три числа: ");
	scanf("%d %d %d", &a, &b, &c);
	
	int sum = 0;
	
	if (a % 2 == 0) {
		sum += a;
	}
	if (b % 2 == 0) {
		sum += b;
	}
	if (c % 2 == 0) {
		sum += c;
	}
	
	printf("Сумма чётных чисел: %d\n", sum);
	return 0;
}

