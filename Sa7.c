#include <stdio.h>

int main(){
    int n, a[100], x, left, right, mid;
    printf("Nhap so phan tu: ");
    scanf("%d", &n);
    for (int i = 0; i < n; i++) scanf("%d", &a[i]);
    printf("Nhap so can tim: ");
    scanf("%d", &x);

    left = 0; right = n - 1;
    while (left <= right) {
        mid = (left + right) / 2;
        if (a[mid] == x) {
            printf("Tim thay tai chi so %d\n", mid);
            return 0;
        }
        if (a[mid] < x) left = mid + 1;
        else right = mid - 1;
    }
    printf("Khong tim thay\n");
    return 0; 
}
