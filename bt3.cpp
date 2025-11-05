#include <stdio.h>

int main() {
    int n;
    scanf("%d", &n);

    int arr[n];
    for(int i = 0; i < n; i++) {
        scanf("%d", &arr[i]);
    }

    for(int i = 0; i < n - 1; i++) {

        int k = i;

        for(int j = i + 1; j < n; j++) {
            if(arr[j] < arr[k]) {
                k = j;
            }
        }
        
        if(k != i) {
            int temp = arr[k];
            arr[k] = arr[i];
            arr[i] = temp;
        }
    }

    for(int i = 0; i < n; i++) {
        printf("%d ", arr[i]);
    }

    return 0;
}

