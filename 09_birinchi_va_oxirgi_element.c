#include <stdio.h>

int main() {
    int arr[3][3];

    for (int i = 0; i < 3; i++) {
        for (int j = 0; j < 3; j++) {
            printf("%d-qator, %d-ustun sonini kiriting: ", i + 1, j + 1);
            scanf("%d", &arr[i][j]);
        }
    }

    printf("Birinchi element: %d\n", arr[0][0]);
    printf("Oxirgi element: %d\n", arr[2][2]);

    return 0;
}
