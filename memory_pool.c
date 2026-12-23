
#include <stdio.h>

#define POOL_SIZE 10
#define BLOCK_SIZE 32

typedef struct {
    char memory[POOL_SIZE][BLOCK_SIZE];
    int used[POOL_SIZE];
} MemoryPool;

void initialize(MemoryPool *pool) {
    for (int i = 0; i < POOL_SIZE; i++) {
        pool->used[i] = 0;
    }
}

int allocateBlock(MemoryPool *pool) {
    for (int i = 0; i < POOL_SIZE; i++) {
        if (pool->used[i] == 0) {
            pool->used[i] = 1;

            printf("Allocated block: %d\n", i);

            return i;
        }
    }

    printf("Memory pool is full!\n");
    return -1;
}

void releaseBlock(MemoryPool *pool, int index) {
    if (index < 0 || index >= POOL_SIZE) {
        printf("Invalid block index!\n");
        return;
    }

    if (pool->used[index] == 0) {
        printf("Block is already free!\n");
        return;
    }

    pool->used[index] = 0;

    printf("Released block: %d\n", index);
}

void showStatus(MemoryPool *pool) {
    int allocated = 0;

    printf("\nMEMORY POOL STATUS\n");
    printf("-------------------------\n");

    for (int i = 0; i < POOL_SIZE; i++) {
        printf(
            "Block %d: %s\n",
            i,
            pool->used[i] ? "ALLOCATED" : "FREE"
        );

        allocated += pool->used[i];
    }

    printf("\nAllocated: %d\n", allocated);
    printf("Free: %d\n", POOL_SIZE - allocated);
}

int main() {
    MemoryPool pool;

    initialize(&pool);

    int first = allocateBlock(&pool);
    int second = allocateBlock(&pool);
    int third = allocateBlock(&pool);

    showStatus(&pool);

    releaseBlock(&pool, second);

    int fourth = allocateBlock(&pool);

    printf("\nReused block index: %d\n", fourth);

    showStatus(&pool);

    return 0;
}
