#include <stdio.h>

int main() {
    // 1. Khai bao va khoi tao bien
    int number = 12345;
    int temp_number = number; 
    int sum = 0; 

    printf("So ban dau: %d\n", number);
    
    
    printf("Qua trinh tach chu so:\n");
    
   
    while (temp_number > 0) {
        
        int digit = temp_number % 10;
        
        
        sum = sum + digit;
        
        printf("  Chu so vua tach: %d, Tong hien tai: %d\n", digit, sum);

       
        temp_number = temp_number / 10;
    }

    printf("-----------------------------------\n");
    printf("Tong cac chu so cua %d la: %d\n", number, sum);

    return 0;
}
