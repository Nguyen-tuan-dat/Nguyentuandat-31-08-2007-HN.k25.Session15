#include <stdio.h>

void timPhanTuXuatHienNhieuNhat(int a[], int n, int *giaTri, int *soLan) {
    int maxCount = 0; 
    int value = a[0];  
    for (int i = 0; i < n; i++) {
        int count = 0;
        for (int j = 0; j < n; j++) {
            if (a[i] == a[j])
                count++;
        }

        if (count > maxCount) {
            maxCount = count;
            value = a[i];
        }
    }

    *giaTri = value;
    *soLan = maxCount;
}

int main() {
    int a[] = {2, 3, 2, 5, 3, 2, 4, 3, 3};
    int n = sizeof(a) / sizeof(a[0]);
    int giaTri, soLan;

    timPhanTuXuatHienNhieuNhat(a, n, &giaTri, &soLan);

    printf("Phan tu xuat hien nhieu nhat la: %d\n", giaTri);
    printf("So lan xuat hien: %d\n", soLan);

    return 0;
}
