// simple_eatmem.c
#include <stdio.h>
#include <stdlib.h>
#include <string.h>

int main(void) {
    const size_t CHUNK = 100 * 1024 * 1024; // 100 MB per allocation
    unsigned long long total = 0;

    while (1) {
        void *p = malloc(CHUNK);
        if (!p) {
            fprintf(stderr, "\nmalloc failed after ~%llu MB\n",
                    total / (1024ULL * 1024ULL));
            return 0;
        }
        // Touch the memory so it’s actually committed
        memset(p, 0xA5, CHUNK);
        total += CHUNK;
        fprintf(stderr, "Allocated: ~%12llu MB\r", total / (1024ULL * 1024ULL));
    	printf("\n");
    }
    return 0;
}
