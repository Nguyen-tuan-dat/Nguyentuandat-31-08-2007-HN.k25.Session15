#include <stdio.h>

void timPhanTuXuatHienItNhat(int a[], int n, int *giaTri, int *soLan) {
    int minCount = n + 1;
    int value = a[0];

    for (int i = 0; i < n; i++) {
        int count = 0;

        for (int j = 0; j < n; j++) {
            if (a[i] == a[j])
                count++;
        }

        if (count < minCount) {
            minCount = count;
            value = a[i];
        }
    }

    *giaTri = value;
    *soLan = minCount;
}

int main() {
    int a[] = {1, 3, 3, 2, 4, 2, 5};
    int n = sizeof(a) / sizeof(a[0]);
    int giaTri, soLan;

    timPhanTuXuatHienItNhat(a, n, &giaTri, &soLan);

    printf("Phan tu xuat hien it nhat la: %d\n", giaTri);
    printf("So lan xuat hien: %d\n", soLan);

    return 0;
}

