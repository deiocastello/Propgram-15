#include <stdio.h>

int main() {
    int arr[100], n, i;
    int max, min;
    
    printf("Masukkan jumlah elemen: ");
    scanf("%d", &n);
    
    printf("Masukkan %d angka:\n", n);
    for(i = 0; i < n; i++) {
        scanf("%d", &arr[i]);
    }
    
    max = arr[0];
    min = arr[0];
    
    for(i = 1; i < n; i++) {
        if(arr[i] > max)
            max = arr[i];
        if(arr[i] < min)
            min = arr[i];
    }
    
    printf("Nilai maksimum = %d\n", max);
    printf("Nilai minimum = %d", min);
    
    return 0;
}