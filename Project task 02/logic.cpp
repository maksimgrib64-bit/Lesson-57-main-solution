#include "logic.h"

int* create_matrix(int size) {
    return new int[size * size];
}

void delete_matrix(int* matrix) {
    delete[] matrix;
}

bool is_diagonal_matrix(const int* matrix, int size) {
    for (int i = 0; i < size; ++i) {
        for (int j = 0; j < size; ++j) {
            if (i != j && matrix[i * size + j] != 0) {
                return false;
            }
        }
    }
    return true;
}