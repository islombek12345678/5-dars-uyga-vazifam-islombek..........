#include <stdio.h>

int main() {
    int arr[3][3];
    int sum = 0;

    for (int i = 0; i < 3; i++) {
        for (int j = 0; j < 3; j++) {
            printf("%d-qator, %d-ustun sonini kiriting: ", i + 1, j + 1);
            scanf("%d", &arr[i][j]);
            sum += arr[i][j];
        }
    }

    printf("Barcha elementlar yig'indisi: %d\n", sum);

    return 0;
}
