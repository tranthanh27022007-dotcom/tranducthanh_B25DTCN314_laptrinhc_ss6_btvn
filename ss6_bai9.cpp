#include <stdio.h>

int main() {
    int a, b, c;          
    int choice;           
    int daNhap = 0;     

    do {
       
        printf("\n========== MENU ==========\n");
        printf("1. Nhap 3 so\n");
        printf("2. Tong 3 so\n");
        printf("3. Trung binh cong 3 so\n");
        printf("4. So nho nhat\n");
        printf("5. So lon nhat\n");
        printf("6. Thoat\n");
        printf("==========================\n");
        printf("Lua chon cua ban: ");
        scanf("%d", &choice);

        switch (choice) {
            case 1:
                printf("Nhap so thu nhat: ");
                scanf("%d", &a);
                printf("Nhap so thu hai: ");
                scanf("%d", &b);
                printf("Nhap so thu ba: ");
                scanf("%d", &c);
                daNhap = 1; 
                break;

            case 2:
                if (!daNhap) {
                    printf("Vui long nhap 3 so truoc!\n");
                } else {
                    int tong = a + b + c;
                    printf("Tong 3 so = %d\n", tong);
                }
                break;

            case 3:
                if (!daNhap) {
                    printf("Vui long nhap 3 so truoc!\n");
                } else {
                    float tbc = (a + b + c) / 3;
                    printf("Trung binh cong = %.0f\n", tbc);
                }
                break;

            case 4:
                if (!daNhap) {
                    printf("Vui long nhap 3 so truoc!\n");
                } else {
                    int min = a;
                    if (b < min) min = b;
                    if (c < min) min = c;
                    printf("So nho nhat la: %d\n", min);
                }
                break;

            case 5:
                if (!daNhap) {
                    printf("Vui long nhap 3 so truoc!\n");
                } else {
                    int max = a;
                    if (b > max) max = b;
                    if (c > max) max = c;
                    printf("So lon nhat la: %d\n", max);
                }
                break;

            case 6:
                printf("Chuong trinh ket thuc.\n");
                break;

            default:
                printf("Lua chon khong hop le! Vui long chon tu 1 den 6.\n");
        }

    } while (choice != 6);

    return 0;
}

