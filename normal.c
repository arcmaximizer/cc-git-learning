#include <stdio.h>
#include <stdlib.h>
#include <string.h>

// ============================================================
// 1. BUFFER OVERFLOW - writing past the end of a stack buffer
// ============================================================
void double_free_example() {
    int *p = malloc(sizeof(int));
    free(p);
    free(p);  // corrupts malloc's internal free-list;
              // exploitable on many allocators
}


int main(int argc, char * argv[]){
    double_free_example();
    return 0;
}