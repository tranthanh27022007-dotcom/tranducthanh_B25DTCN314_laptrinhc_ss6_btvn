#include <stdio.h>

int main() {
    int N;
    int sum = 0;

    printf("Nhap vao mot so nguyen duong N: ");
    scanf("%d", &N);

    if (N <= 0) {
        printf("Loi: N phai la so nguyen duong!\n");
        return 0;
    }

    for (int i = 1; i <= N; i++) {
        sum += i;
    }

    printf("Tong cac so tu 1 den %d la: %d\n", N, sum);

    return 0;
}

