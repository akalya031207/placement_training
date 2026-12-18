
#include <stdio.h>

int main() {
    int n, i;
    char target;

    scanf("%d", &n);

    char letters[n];

    for (i = 0; i < n; i++) {
        scanf(" %c", &letters[i]);
    }

    scanf(" %c", &target);

    for (i = 0; i < n; i++) {
        if (letters[i] > target) {
            printf("%c", letters[i]);
            return 0;
        }
    }

    printf("%c", letters[0]);

    return 0;
}
