#include <stdio.h>

int main() {
    int c;
    long num = 0;
    while ((c = getchar()) != '\n' && c != EOF) {
        if (c >= '0' && c <= '9') {
            num = num * 10 + (c - '0');
        }
    }
    printf("%ld\n", num);
    return 0;
}
