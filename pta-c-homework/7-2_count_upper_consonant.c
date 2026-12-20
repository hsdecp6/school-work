#include <stdio.h>

int main() {
    int c, cnt = 0;
    while ((c = getchar()) != '\n' && c != EOF) {
        if (c >= 'A' && c <= 'Z' && c != 'A' && c != 'E' &&
            c != 'I' && c != 'O' && c != 'U') {
            cnt++;
        }
    }
    printf("%d\n", cnt);
    return 0;
}
