#include <ctype.h>
#include <stdio.h>
#include <string.h>

int main(void) {
    FILE* f = fopen("./day2.txt", "r");
    if (!f) return 1;

    int total=1, pi=1;
    const char* pattern = "roygbv";
    const int plen = strlen(pattern);
    char fc = getc(f);
    while (isalpha(fc)) {
        if (fc == pattern[pi])
            fc = getc(f);
        pi = (pi + 1) % plen;
        ++total;
    }

    printf("total distance traveled: %d\n", total-1);

    fclose(f);
    return 0;
}
