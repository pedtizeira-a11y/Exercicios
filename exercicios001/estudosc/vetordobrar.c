#include <stdio.h>

int main() {
    int n[5], i = 0, j = 0, rep = 0, ap = 0;

    for (i = 0; i < 5; i++) {
        scanf("%d", &n[i]);
    }

    for (i = 0; i < 5; i++) {
        rep = 0;

        for (j = i + 1; j < 5; j++) {
            if (n[i] == n[j]) {
                rep++;
            }
        }

        ap = 0;

        for (j = 0; j < i; j++) {
            if (n[i] == n[j]) {
                ap++;
            }
        }

        if ((rep > 0) && (ap < 1)) {
            printf("%d\n", n[i]);
        }
    }

    return 0;
}