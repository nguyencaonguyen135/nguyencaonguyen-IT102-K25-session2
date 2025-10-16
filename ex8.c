#include <stdio.h>
int main(){
	int number = 12345;
	int result = 0;
	int remainder;
	
	while (number != 0) {
		remainder = number % 10;
		result = result * 10 + remainder;
		number = number / 10;
	}
	printf("So dao nguoc la: %d\n", result);
}
