#include <stdio.h>

int main() {
    int n, i;
    float gia[100];

    printf("Nhap so luong thang: ");
    scanf("%d", &n);

    if (n < 2) {
        printf("Can it nhat 2 thang de so sanh.\n");
        return 1;
    }

    // Nhap gia tung thang
    for (i = 0; i < n; i++) {
        printf("Nhap gia co phieu thang %d: ", i + 1);
        scanf("%f", &gia[i]);
    }

    float gia_mua = gia[0];
    float lo_nho_nhat = -1; // Kh?i t?o -1 d? ki?m tra có l? hay không
    int thang_lo_nho_nhat = -1;

    for (i = 1; i < n; i++) {
        if (gia[i] < gia_mua) {
            float lo = gia_mua - gia[i];
            if (lo_nho_nhat == -1 || lo < lo_nho_nhat) {
                lo_nho_nhat = lo;
                thang_lo_nho_nhat = i + 1; // tháng b?t d?u t? 1
            }
        }
    }

    if (thang_lo_nho_nhat == -1) {
        printf("Khong co thang nao bi lo. Ban co the ban bat ky thang nao de co lai hoac hoa von.\n");
    } else {
        printf("Thang ban lo it nhat la thang %d voi muc lo la %.2f\n", thang_lo_nho_nhat, lo_nho_nhat);
    }

    return 0;
}
