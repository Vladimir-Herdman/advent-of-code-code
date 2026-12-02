#include <ctype.h>
#include <stdio.h>
#include <string.h>

void count_characters(FILE* f, int* arr) {
    char c = getc(f);
    while (isalpha(c)) {
        arr[c] += 1;
        c = getc(f);
    }
}

const char* olds = "roygbv";
const char* news = "rvbgyo";
int get_dist_travelled(const char last, const char cur) {
    int i = 0;
    int curloc=(-1), dist=0;
    while (curloc == -1) {
        if (olds[i] == cur)
            curloc = i;
        ++i;
    }
    while (1) {
        if (olds[curloc] == last)
            break;
        curloc = (curloc + 1) % 6;
        ++dist;
    }
    return dist;
}

int main(void) {
    FILE* f = fopen("./day2.txt", "r");
    if (!f) return 1;

    int character_counts['z'] = {0};
    count_characters(f, character_counts);

    const int slen = strlen(news);
    int total = 0;
    char last='r', current='r';
    total += 6 * character_counts['r'];
    for (int i=1; i<slen; i++) {
        const char c = news[i];
        const int nc = character_counts[c];
        if (nc == 0) continue;

        total += 6 * nc;

        //a switch in characters has occurred beyond 'r', so subtract the distance traveled to switch.
        current = c;
        const int dist = get_dist_travelled(current, last);
        last = c;
        total -= (6 - dist);
    }

    printf("total distance traveled: %d\n", total);

    fclose(f);
    return 0;
}
