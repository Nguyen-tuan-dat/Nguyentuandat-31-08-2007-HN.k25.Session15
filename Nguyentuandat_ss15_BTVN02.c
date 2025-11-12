#include <stdio.h>
#include <stdlib.h> 

int tongChuSo(int n) {
    n = abs(n);  
    int tong = 0;

    while (n > 0) {
        tong += n % 10; 
        n /= 10;         
    }
    return tong;
}
int main() {
    int s;
    printf("Nhap mot so nguyen: ");
    scanf("%d", &s);

    printf("Tong cac chu so cua %d la: %d\n", s, tongChuSo(s));
    
    return 0;
}
