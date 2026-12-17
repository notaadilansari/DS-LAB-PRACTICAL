#include <iostream>

int main() {
    int n, a, b, c;

    printf("Enter the number of rows: ");
    scanf("%d", &n);

    for (int i = 1; i <= n; i++) {
        a = 0;
        b = 1;
        printf("%d ", b);

        for (int j = 1; j < i; j++) {
            c = a + b;
            printf("%d ", c);
            a = b;
            b = c;
        }
        printf("\n");
    }

    return 0;
}
