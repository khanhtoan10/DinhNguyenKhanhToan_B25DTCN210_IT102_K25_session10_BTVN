#include <stdio.h>

int main() {
    int n, i, value;
    scanf("%d", &n);

    int arr[n];
    for (i = 0; i < n; i++) {
        scanf("%d", &arr[i]);
    }

    scanf("%d", &value);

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
        printf("%d\n", found);
    } else {
        printf("Khong tim thay\n");
    }

}

