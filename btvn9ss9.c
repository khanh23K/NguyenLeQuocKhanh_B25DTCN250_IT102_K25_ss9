#include <stdio.h>
int main(){
    int arr[] = {1, 5, 2, 3, 23, 5, 1, 2};
    int n = sizeof(arr) / sizeof(arr[0]);
    int i, j, count, maxCount = 0, mostFreq;

    for (i = 0; i < n; i++) {
        count = 0;
        for (j = 0; j < n; j++) {
            if (arr[i] == arr[j])
                count++;
        }

        if (count > maxCount) {
            maxCount = count;
            mostFreq = arr[i];
        }
    }

    printf("Phan tu xuat hien nhieu nhat trong mang la: %d\n", mostFreq);

    return 0;
}
