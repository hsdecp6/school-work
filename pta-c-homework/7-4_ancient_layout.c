#include <stdio.h>
#include <string.h>

int main() {
    int n;
    scanf("%d", &n);
    getchar();

    char s[1001];
    fgets(s, sizeof(s), stdin);
    int len = strlen(s);
    if (len > 0 && s[len - 1] == '\n') s[--len] = '\0';

    int cols = (len + n - 1) / n;
    char a[100][100] = {0};
    int idx = 0;

    for (int c = cols - 1; c >= 0; c--) {
        for (int r = 0; r < n; r++) {
            a[r][c] = idx < len ? s[idx++] : ' ';
        }
    }

    for (int r = 0; r < n; r++) {
        for (int c = 0; c < cols; c++) {
            putchar(a[r][c]);
        }
        putchar('\n');
    }
    return 0;
}
