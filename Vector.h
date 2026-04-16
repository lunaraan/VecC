//
// Created by Danac on 06/20/2025.
//
#pragma once

#define NPOS -1

typedef struct {
    int* elements;
    int count;
    int size;
} Vector;

Vector InitVector(int size);
void DestructVector(const Vector* vec);

int GetVecSize(const Vector* vec);
int VecAt(const Vector* vec, int pos);
void PushBack(Vector* vec, int n);
bool IsEmpty(const Vector* vec);
void Resize(Vector* vec, int newSize);