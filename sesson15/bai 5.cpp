#include <stdio.h>

int tim_phan_tu_xuat_hien_nhieu_nhat(int arr[], int n) {
    int maxCount = 0;
    int phan_tu_max = arr[0];

    for (int i = 0; i < n; i++) {
        int count = 1;
        for (int j = i + 1; j < n; j++) {
            if (arr[i] == arr[j]) {
                count++;
            }
        }
        if (count > maxCount) {
            maxCount = count;
            phan_tu_max = arr[i];
        }
    }

    printf("Phan tu %d xuat hien nhieu nhat %d lan\n", phan_tu_max, maxCount);
    return phan_tu_max;
}

int main() {
    int number[100];
    int n;
    printf("Nhap so luong phan tu cho mang: ");
    scanf("%d", &n);

    printf("Nhap gia tri phan tu cho mang:\n");
    for (int i = 0; i < n; i++) {
        printf("number[%d] = ", i);
        scanf("%d", &number[i]);
    }

    int ketqua = tim_phan_tu_xuat_hien_nhieu_nhat(number, n);
    printf("Ket qua: %d\n", ketqua);

    return 0;
}

