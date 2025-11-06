#include <stdio.h>

int main() {
    int n, i;
    int a[100];

    printf("Nhap so luong phan tu: ");
    scanf("%d", &n);

    if (n < 2) {
        printf("Loi: Can it nhat 2 phan tu de tim phan tu lon thu hai.\n");
        return 1;
    }

    for (i = 0; i < n; i++) {
        printf("Nhap phan tu thu %d: ", i + 1);
        scanf("%d", &a[i]);
    }

    int max1, max2;
    if (a[0] > a[1]) {
        max1 = a[0];
        max2 = a[1];
    } else if (a[0] < a[1]) {
        max1 = a[1];
        max2 = a[0];
    } else {
        max1 = max2 = a[0];
    }

    for (i = 2; i < n; i++) {
        if (a[i] > max1) {
            max2 = max1;
            max1 = a[i];
        } else if (a[i] > max2 && a[i] != max1) {
            max2 = a[i];
        }
    }

    if (max1 == max2) {
        printf("Khong co phan tu lon thu hai (tat ca phan tu bang nhau hoac chi co mot gia tri lon nhat).\n");
    } else {
        printf("Phan tu lon nhat: %d\n", max1);
        printf("Phan tu lon thu hai: %d\n", max2);
    }

    return 0;
}
