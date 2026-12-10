#include <stdio.h>
#include <stdlib.h>

// Прототип функції
int* toPoint(int x, int y);

int main() {
    int* s = toPoint(10, 25);

    if (s == NULL) {
        printf("Bad allocation\n");
        return 1;
    }

    printf("Point: (%d, %d)\n", s[0], s[1]);
    printf("Pointer (RAM address): %p\n", (void*)s);

    free(s);
    s = NULL;
    return 0;
}

int* toPoint(int x, int y) {
    int* point = (int*)malloc(2 * sizeof(int));
    
    if (point != NULL) {
        point[0] = x;
        point[1] = y;
    }
    return point;
}