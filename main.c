#include <stdio.h>

#include "Vector.h"

int main() {
    Vector vec = InitVector(4);
    printf("%d\n", vec.size);
    PushBack(&vec, 2);
    PushBack(&vec, 5);
    PushBack(&vec, 1);
    PushBack(&vec, 7);
    Resize(&vec, 6);
    DestructVector(&vec);
}
