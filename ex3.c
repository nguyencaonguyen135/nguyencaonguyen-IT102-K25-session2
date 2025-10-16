#include <stdio.h>
int main(){
	int number1;
	int number2;
	
	number1 = 27;
	number2 = 2010;
	
	int tong12 = number1 + number2;
	int hieu12 = number1 - number2;
	int thuong12 = number1 / number2;
	int tich12 = number1 * number2;
	
	printf("Gia tri so nguyen thu nhat: %d",number1);
	printf("\nGia tri so nguyen thu hai: %d",number2);
	printf("\nTong hai gia tri: %d",tong12);
	printf("\nHieu hai gia tri: %d",hieu12);
	printf("\nThuong hai gia tri: %d",thuong12);
	printf("\nTich hai gia tri: %d",tich12);
}
