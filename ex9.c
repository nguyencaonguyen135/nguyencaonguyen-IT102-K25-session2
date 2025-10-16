#include <stdio.h>
#include <math.h>
int main(){
	int a;
	int b;
	int c;
	
	a = 27;
	b = 4;
	c = 20;
	
	int A = pow(a,3) + pow(b,2) + 2*c + sqrt(a + b - c);
	
	printf("Gia tri so nguyen thu nhat: %d",a);
	printf("\nGia tri so nguyen thu hai: %d",b);
	printf("\nGia tri so nguyen thu ba: %d",c);
	printf("\nKet qua cua A: %d",A);
}
