#include <stdio.h>

int main(void) {
    int testes;
    if (scanf("%d", &testes) != 1) return 0;

    int popA, popB;
    double cresceA, cresceB;

    for (int i = 0; i < testes; i++) {
        scanf("%d %d %lf %lf", &popA, &popB, &cresceA, &cresceB);

        int anos = 0;
        int estourou = 0;

        while (popA <= popB) {
            popA += (int)(popA * (cresceA / 100.0));
            popB += (int)(popB * (cresceB / 100.0));
            anos++;

            if (anos > 100) {
                estourou = 1;
                break;
            }
        }

        if (estourou) {
            printf("Mais de 1 seculo.\n");
        } else {
            printf("%d anos.\n", anos);
        }
    }

    return 0;
}