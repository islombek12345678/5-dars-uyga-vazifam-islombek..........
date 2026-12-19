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
        int sum = 0;

        for (int j = 0; j < 3; j++) {
            sum += arr[i][j];
        }

        printf("%d-qator yig'indisi: %d\n", i + 1, sum);
    }

    return 0;
}
