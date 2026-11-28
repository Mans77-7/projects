#include <stdio.h>

int main() {
	int a, b, c, d;
	printf("Введите 4 числа: ");
	scanf("%d %d %d %d", &a, &b, &c, &d);
	
	int min = a;
	
	if (b < min) {
		min = b;
	}
	if (c < min) {
		min = c;
	}
	if (d < min) {
		min = d;
	}
	
	printf("Минимальное число: %d\n", min);
	return 0;
}
ф
