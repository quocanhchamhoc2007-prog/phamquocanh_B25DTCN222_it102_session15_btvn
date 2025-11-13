#include <stdio.h>
int deletement(int arr[], int size, int index) {
    for (int i = index; i < size - 1; i++) {
        arr[i] = arr[i + 1];
    }
    return size - 1;
}
int removeDuplicates(int arr[], int size) {
    int newsize = size;
    for (int i = 0; i < newsize; i++) {
        for (int j = i + 1; j < newsize; j++) {
            if (arr[i] == arr[j]) {
                newsize = deletement(arr, newsize, j);
                j--;
            }
        }
    }
    return newsize;
}

int main() {
    int arr[] = {1, 2, 3, 2, 4, 5, 1, 6};
    int size = sizeof(arr) / sizeof(int);
    size = removeDuplicates(arr, size);
    printf("Mang sau khi xoa cac phan tu trung lap la: ");
    for (int i = 0; i < size; i++) {
        printf("%d ", arr[i]);
    }
    return 0;
}

