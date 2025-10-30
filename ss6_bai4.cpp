#include <stdio.h>

int main() {
    int n;

    do {
        printf("Nhap vao mot so nguyen tu 1 den 10: ");
        scanf("%d", &n);

        if (n < 1 || n > 10) {
            printf("Loi: So phai nam trong khoang tu 1 den 10!\n");
        }
    } while (n < 1 || n > 10); 

    printf("\n=== Bang cuu chuong cua %d ===\n", n);
    for (int i = 1; i <= 10; i++) {
        printf("%d x %d = %d\n", n, i, n * i);
    }

    return 0;
}

