#include <limits.h>
#include <stdio.h>

extern long long change[];
extern size_t DENOMINATIONS;

static long long total_baseline(const long long counts[], size_t size) {
    long long total = 0;
    for (size_t i = 0; i < size; i++) {
        total += counts[i];
    }
    return total;
}

int main(void) {
    long long total = total_baseline(change, DENOMINATIONS);
    if (total > 0) {
        printf("Total change: %lld\n", total);
    } else {
        printf("No change to give.\n");
    }
    return 0;
}
