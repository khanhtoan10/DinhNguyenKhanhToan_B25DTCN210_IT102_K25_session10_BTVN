#include <stdio.h>

int main() {
    int n, i, j, temp, value;
    int swapped;

    scanf("%d", &n);

    int arr[n];
    for (i = 0; i < n; i++) {
        scanf("%d", &arr[i]);
    }

    scanf("%d", &value);

    for (i = 0; i < n - 1; i++) {
        swapped = 0;
        for (j = 0; j < n - i - 1; j++) {
            if (arr[j] > arr[j + 1]) {
                temp = arr[j];
                arr[j] = arr[j + 1];
                arr[j + 1] = temp;
                swapped = 1;
            }
        }
        if (swapped == 0) break;
    }

    printf("Bang sau khi sap xep: ");
    for (i = 0; i < n; i++) {
        printf("%d ", arr[i]);
    }
    printf("\n");

    int left = 0, right = n - 1, mid;
    int found = -1;

    while (left <= right) {
        mid = (left + right) / 2;
        if (arr[mid] == value) {
            found = mid;
            break;
        } else if (arr[mid] < value) {
            left = mid + 1;
        } else {
            right = mid - 1;
        }
    }

    if (found != -1) {
        printf("Chi so cua phan tu can tim: %d\n", found);
    } else {
        printf("Không tim thay phan tu trong mang.\n");
    }

}

