#include <stdio.h>

int main() {
    int arr[2][3];

    for (int i = 0; i < 2; i++) {
        for (int j = 0; j < 3; j++) {
            printf("%d-qator, %d-ustun sonini kiriting: ", i + 1, j + 1);
            scanf("%d", &arr[i][j]);
        }
    }

    for (int i = 0; i < 2; i++) {
        int product = 1;

        for (int j = 0; j < 3; j++) {
            product *= arr[i][j];
        }

        printf("%d-qator ko'paytmasi: %d\n", i + 1, product);
    }

    return 0;
}
