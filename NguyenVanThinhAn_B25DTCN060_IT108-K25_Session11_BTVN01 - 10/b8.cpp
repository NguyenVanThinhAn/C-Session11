#include <stdio.h>

int main() {
    int a[] = {3, 5, 2, 3, 5, 3, 2, 5, 5};
    int n = sizeof(a) / sizeof(a[0]);

    int max_count = 0;
    int result = a[0];

    for (int i = 0; i < n; i++) {
        int count = 0;
        for (int j = 0; j < n; j++) {
            if (a[j] == a[i]) {
                count++;
            }
        }

        if (count > max_count) {
            max_count = count;
            result = a[i];
        }
    }

    printf("Phan tu xuat hien nhieu nhat la: %d\n", result);
    printf("So lan xuat hien: %d\n", max_count);

    return 0;
}
