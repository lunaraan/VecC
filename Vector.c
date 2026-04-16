//
// Created by Danac on 06/20/2025.
//

#include "Vector.h"

#include <stdio.h>
#include <stdlib.h>

Vector InitVector(const int size) {
    Vector vec = { .size = size };
    vec.elements = malloc(size * sizeof(int));
    vec.count = 0;
    return vec;
}

void DestructVector(const Vector* vec) {
    free(vec->elements);
}

void Resize(Vector* vec, const int newSize) {
    if (newSize <= 0) {
        printf("Irrational size\n");
        return;
    }

    if (newSize < vec->size) {
        const int MEM_TO_FREE = vec->size - newSize;
        for (int i = MEM_TO_FREE; i > vec->size; i--) {
            free(&vec->elements[i]);
        }
    }
    else if (newSize > vec->size) {
        realloc(vec->elements, newSize * sizeof(int));
        vec->size = newSize;
    }
}

int VecAt(const Vector* vec, const int pos) {
    const int MAX_POS = vec->size - 1;
    if (pos > MAX_POS) {
        return NPOS;
    }
    return vec->elements[pos];
}

bool IsEmpty(const Vector* vec) {
    return vec->count <= 0;
}

void PushBack(Vector* vec, const int n) {
    const int END = vec->count;
    if (VecAt(vec, END) == NPOS) {
        printf("Index out of bounds.\n");
        return;
    }
    const int POS = END;
    vec->elements[POS] = n;
    vec->count++;
}