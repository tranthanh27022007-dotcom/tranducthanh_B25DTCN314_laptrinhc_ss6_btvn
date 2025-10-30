#include <stdio.h>

int main() {
    int a, b, i, ucln;

    printf("Nhap so thu nhat: ");
    scanf("%d", &a);
    printf("Nhap so thu hai: ");
    scanf("%d", &b);

    int min;if (a < b)
    min = a;
else
    min = b;

    for (i = min; i >= 1; i--) {
        if (a % i == 0 && b % i == 0) {
            ucln = i;
            break; 
        }
    }

    printf("Uoc chung lon nhat (UCLN) cua %d va %d la: %d\n", a, b, ucln);

    return 0;
}

