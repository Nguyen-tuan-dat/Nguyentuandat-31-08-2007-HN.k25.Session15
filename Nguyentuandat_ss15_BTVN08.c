#include <stdio.h>

int xoaTrungLap(int a[], int n) {
    for (int i = 0; i < n - 1; i++) {
        for (int j = i + 1; j < n; ) {
            if (a[i] == a[j]) {
                for (int k = j; k < n - 1; k++) {
                    a[k] = a[k + 1];
                }
                n--;
            } else {
            j++; 
            }
        }
    }
    return n; 
}

void inMang(int a[], int n) {
    for (int i = 0; i < n; i++) {
        printf("%d ", a[i]);
    }
    printf("\n");
}

int main() {
    int a[] = {1, 2, 3, 2, 4, 5, 1, 6};
    int n = sizeof(a) / sizeof(a[0]);

    printf("Mang ban dau: ");
    inMang(a, n);

    n = xoaTrungLap(a, n);

    printf("Mang sau khi loai bo trung lap: ");
    inMang(a, n);

    printf("Kich thuoc moi cua mang: %d\n", n);

    return 0;
}
