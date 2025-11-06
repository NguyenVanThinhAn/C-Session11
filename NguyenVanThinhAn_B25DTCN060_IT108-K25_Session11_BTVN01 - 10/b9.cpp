#include <stdio.h>

int main() {
    int array[100];
    int size, i, j, temp;

    printf("Nhap vao size cua mang: ");
    scanf("%d", &size);

    printf("\nNhap cac phan tu cua mang:\n");
    for (i = 0; i < size; i++) {
        printf("Phan tu %d: ", i);
        scanf("%d", &array[i]);
    }

    for (i = 0; i < size; i++) {
        temp = array[i];
        for (j = i + 1; j < size; j++) {
            if (array[j] == temp) {
                int k;
                for (k = j; k < size - 1; k++) {
                    array[k] = array[k + 1];
                }
                size--;
                j--;
            }
        }
    }

    printf("\nMang sau khi loai bo cac phan tu trung lap:\n");
    for (i = 0; i < size; i++) {
        printf("%d ", array[i]);
    }

    return 0;
}

