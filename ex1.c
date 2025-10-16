#include <stdio.h>
int main(){
	
	short a = 10;                         // short: so nguyen nho, 2 byte
	int b = 100;                          // int: so nguyen thong thuong, 4 byte
	long c = 1000000L;                       // long: so nguyen lon hon int, 4 hoac 8 byte
	long long d = 100000000LL;               // long long: so nguyen rat lon, 8 byte
	
	unsigned short ua = 20;               // unsigned short: so nguyen duong nho, 2 byte
	unsigned int ub = 200;                // unsigned int: so nguyen duong, 4 byte
	unsigned long uc = 2000000UL;            // unsigned long: so nguyen duong lon, 4 hoac 8 byte
	unsigned long long ud = 2000000000ULL;    // unsigned long long: so nguyen duong rat lon, 8 byte
	
	char ch = 'A';                        // char: ky tu, 1 byte
	
	printf("short a = %d\n", a);
	printf("int b = %d\n", b);
	printf("long = %ld\n", c);
	printf("long long d = %lld\n", d);
	printf("unsigned short ua = %u\n", ua);
	printf("unsigned int ub = %u\n", ub);
	printf("unsigned long uc = %lu\n", uc);
	printf("unsigned long long ud = %llu\n", ud);
	
	return 0;
}


