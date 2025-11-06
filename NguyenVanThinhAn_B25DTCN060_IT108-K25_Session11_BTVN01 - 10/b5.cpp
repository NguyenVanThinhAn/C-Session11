#include <stdio.h>

int so_sanh_chuoi(char s1[], char s2[]) {
    int i = 0;
    while (s1[i] != '\0' && s2[i] != '\0') {
        if (s1[i] != s2[i]) {
            return 0;
        }
        i++;
    }
    return (s1[i] == '\0' && s2[i] == '\0');
}

int main() {
    char arr[5][50] = {
        "apple",
        "banana",
        "cherry",
        "mango",
        "orange"
    };

    char target[50];
    int found = 0;

    printf("Nhap chuoi can tim: ");
    scanf("%s", target);

    for (int i = 0; i < 5; i++) {
        if (so_sanh_chuoi(arr[i], target)) {
            printf("Tim thay '%s' tai vi tri %d trong mang.\n", target, i);
            found = 1;
            break;
        }
    }

    if (!found) {
        printf("Khong tim thay chuoi '%s' trong mang.\n", target);
    }

    return 0;
}
