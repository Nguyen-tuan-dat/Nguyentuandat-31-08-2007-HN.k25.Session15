#include <stdio.h>
#include <stdlib.h>

int hieu(int a, int b) {
    return abs(a - b);
}
int tich(int a, int b) {
    return a * b;
}

int main() {
    int a, b;
    printf("Nhap hai so nguyen: ");
    scanf("%d%d", &a, &b);

    printf("Hieu (chenh lech) cua hai so: %d\n", hieu(a, b));
    printf("Tich cua hai so: %d\n", tich(a, b));

    return 0;
}
