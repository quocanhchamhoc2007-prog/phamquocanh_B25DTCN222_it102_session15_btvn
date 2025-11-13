#include <stdio.h>
int tong(int arr[], int length) {
    int sum = 0;
    for (int i = 0; i < length; i++) {
        sum += arr[i];
    }
    return sum;
}
int main() {
    int number[100];
    int n;

    printf("Nhap so luong phan tu: ");
    scanf("%d", &n);

    printf("Nhap vao cac gia tri cua mang:\n");
    for (int i = 0; i < n; i++) {
        printf("number[%d] = ", i);
        scanf("%d", &number[i]);
    }
    int sum = tong(number, n);
    printf("Tong cac phan tu trong mang la: %d\n", sum);

    return 0;
}

