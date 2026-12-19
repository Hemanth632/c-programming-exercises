#include <stdio.h>

int main(void) {
    size_t counts[10] = {0};
    int ch;
    while ((ch = getchar()) != EOF) {
        if (ch >= '0' && ch <= '9') {
            counts[ch - '0']++;
        }
    }
    for (int i = 0; i < 10; ++i) {
        printf("%zu%c", counts[i], i == 9 ? '\n' : ' ');
    }
    return ferror(stdin) ? 1 : 0;
}
