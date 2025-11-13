#include <stdio.h>

int appearLeast(int a[], int size) {
    int minCount = size ;
    int value= a[0];
    int i,j;

    for ( i = 0; i < size; i++) {
        int count = 0;
        for ( j = 0; j < size; j++) {
            if (a[i] == a[j])
                count++;
        }
        if (count < minCount) {
            minCount = count;
            value = a[i];
        }
    }

    return value;
}

int main() {
    int a[] = {1, 3, 3, 2, 4, 2, 5};
    int n = sizeof(a) / sizeof(int);

    int value = appearLeast(a, n);

    printf("Phan tu xuat hien it nhat la: %d\n", value);
    return 0;
}

