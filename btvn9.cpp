#include <stdio.h>
void swap(float *a, float *b) {
    float temp = *a;
    *a = *b;
    *b = temp;
}
void bubbleSort(float arr[], int n) {
    int i, j, swapped;
    for (i = 0; i < n - 1; i++) {
        swapped = 0;
        for (j = 0; j < n - i - 1; j++) {
            if (arr[j] > arr[j + 1]) {
                swap(&arr[j], &arr[j + 1]);
                swapped = 1;
            }
        }
        if (swapped == 0)
            break;
    }
}
int binarySearch(float arr[], int n, int id) {
    int left = 0, right = n - 1, mid;
    while (left <= right) {
        mid = (left + right) / 2;
        if (mid == id)
            return mid;
        else if (mid < id)
            left = mid + 1;
        else
            right = mid - 1;
    }
    return -1;
}
int main() {
    int n, id, i;
    printf("Nhap so luong san pham: ");
    scanf("%d", &n);
    float price[n];
    for (i = 0; i < n; i++) {
        printf("Nhap gia cua san pham co ma %d: ", i);
        scanf("%f", &price[i]);
    }
    printf("Nhap ma san pham can tim: ");
    scanf("%d", &id);
    if (id < 0 || id >= n) {
        printf("Khong tim thay san pham co ma %d.", id);
    } else {
        printf("Gia cua san pham voi ma ID %d: %.2f", id, price[id]);
    }
    bubbleSort(price, n);
    printf("\nDanh sach gia san pham sau khi sap xep: ");
    for (i = 0; i < n; i++) {
        printf("%.2f ", price[i]);
    }
    return 0;
}
