#include <stdio.h>
#include <math.h>

int main() {
    int n;
    printf("Nhap vao mot so nguyen bat ky: ");
    scanf("%d", &n);

    if (n < 0) {
        printf("So nay la so am, lay tri tuyet doi.\n");
        n = -n;
    }
  
    if (n == 0) {
        printf("0");
        return 0;
    }

    int soChuSo = (int)log10(n) + 1;

    printf("Cac chu so cua so la: ");
    for (int i = soChuSo - 1; i >= 0; i--) {
        int mu = pow(10, i);
        int chuSo = n / mu;      
        printf("%d ", chuSo);    
        n %= mu;                 
    }

    return 0;
}

