#include <stdio.h>
#include <math.h>

int main(){
	int a = 1 , b = 8, c = 6, d = 9;
	int A = (a * b) - (2 * c) + (3 * (a - d));
	
	printf("sum1: %d\n", (a * b));
	printf("sum2: %d\n", (2 * c));
	printf("sum3: %d\n", (3 * (a - d)));
	
	printf("result: %d\n", A);
}

 

