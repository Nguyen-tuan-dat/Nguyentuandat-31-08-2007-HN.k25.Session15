#include <stdio.h>

int binarySearch(int a[], int n, int x) {
    int left = 0;
    int right = n - 1;

    while (left <= right) {
        int mid = (left + right) / 2;

        if (a[mid] == x)
            return mid; 
        else if (a[mid] < x)
            left = mid + 1;
        else
            right = mid - 1; 
    }

    return -1;
}

void inMang(int a[], int n) {
    for (int i = 0; i < n; i++) {
        printf("%d ", a[i]);
    }
    printf("\n");
}

int main() {
    int a[] = {1, 3, 5, 7, 9, 11, 13};
    int n = sizeof(a) / sizeof(a[0]);
    int x;

    printf("Mang da sap xep: ");
    inMang(a, n);

    printf("Nhap gia tri can tim: ");
    scanf("%d", &x);

    int kq = binarySearch(a, n, x);

    if (kq != -1)
        printf("Tim thay %d tai chi so %d\n", x, kq);
    else
        printf("Khong tim thay %d trong mang\n", x);

    return 0;
}
