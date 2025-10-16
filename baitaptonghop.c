#include <stdio.h>
#include <math.h> 

int main() {
    int a = 3;
    int b = 5;
    int c = 2; 

    double S;
    
    int gia_tri_duoi_can_1 = b * b + 4 * a * c; 
    
    printf("Gia tri khoi tao: a=%d, b=%d, c=%d\n", a, b, c);

    if (a == 0) {
        printf("Loi: Gia tri cua 'a' bang 0, khong the thuc hien phep chia cho 2a.\n");
        return 1; 
    }

    if (c == 0) {
        printf("Loi: Gia tri cua 'c' bang 0, khong the thuc hien phep chia cho c^2.\n");
        return 1; 
    }
    
    if (gia_tri_duoi_can_1 < 0) {
        printf("Loi: Gia tri duoi can (b^2 + 4ac = %d) la so am. Khong the tinh duoc!\n", gia_tri_duoi_can_1);
        return 1;
    }

    double tu_so_1 = pow(a, 2) + sqrt(gia_tri_duoi_can_1);
    double mau_so_1 = 2.0 * a; 
    double phan_1 = tu_so_1 / mau_so_1;
    double tu_so_2 = pow(b, 3);
    double mau_so_2 = pow(c, 2);
    double phan_2 = tu_so_2 / mau_so_2;
    
    double phan_3 = sqrt(fabs((double)a - b)); 
    
    S = phan_1 - phan_2 + phan_3;

    printf("\nTinh toan cac thanh phan:\n");
    printf("Phan 1: %.2f\n", phan_1);
    printf("Phan 2: %.2f\n", phan_2);
    printf("Phan 3: %.2f\n", phan_3);
    printf("------------------------------------------\n");
    printf("Ket qua bieu thuc S = Phan 1 - Phan 2 + Phan 3 la: %.4f\n", S);

    return 0;
}
