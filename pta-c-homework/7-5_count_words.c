#include <stdio.h>

int main() {
    int c, in = 0, cnt = 0;
    while ((c = getchar()) != '\n' && c != EOF) {
        if (c == ' ') {
            in = 0;
        } else if (!in) {
            in = 1;
            cnt++;
        }
    }
    printf("%d\n", cnt);
    return 0;
}
