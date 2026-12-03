#include <stdio.h>

int main(void) {
    int num;
    int n1, n2;

    scanf("%d", &num);

    for (int caso = 0; caso < num; caso++) {
        int soma = 0;
        scanf("%d %d", &n1, &n2);

        if (n1 > n2) {
            for (int k = n2 + 1; k < n1; k++) {
                if (k % 2 != 0) {
                    soma += k;
                }
            }
        } else if (n2 > n1) {
            for (int k = n1 + 1; k < n2; k++) {
                if (k % 2 != 0) {
                    soma += k;
                }
            }
        }
        // Se n1 == n2, não há números estritamente entre eles, então soma continua 0

        printf("%d\n", soma);
    }

    return 0;
}