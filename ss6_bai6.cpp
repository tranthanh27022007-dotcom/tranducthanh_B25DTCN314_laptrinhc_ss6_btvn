#include <stdio.h>

int main() {
    double a, b;   
    int choice;   

    printf("Nhap so thu nhat: ");
    scanf("%lf", &a);
    printf("Nhap so thu hai: ");
    scanf("%lf", &b);

    do {
        printf("\n=========== MENU ===========\n");
        printf("1. Tong 2 so\n");
        printf("2. Hieu 2 so\n");
        printf("3. Tich 2 so\n");
        printf("4. Thuong 2 so\n");
        printf("5. Thoat\n");
        printf("============================\n");
        printf("Lua chon cua ban: ");
        scanf("%d", &choice);

        switch (choice) {
            case 1:
                printf("Tong = %.0lf\n", a + b);
                break;
            case 2:
                printf("Hieu = %.0lf\n", a - b);
                break;
            case 3:
                printf("Tich = %.0lf\n", a * b);
                break;
            case 4:
                if (b == 0)
                    printf("Loi: Khong the chia cho 0!\n");
                else
                    printf("Thuong = %.0lf\n", a / b);
                break;
            case 5:
                printf("Chuong trinh ket thuc.\n");
                break;
            default:
                printf("Lua chon khong hop le! Vui long chon tu 1 den 5.\n");
        }

    } 
	while (choice != 5);

    return 0;
}

