#include "logic.h"

int* create_matrix(int size) {
    return new int[size * size];
}

void delete_matrix(const int* matrix) {
    delete[] matrix;
}

bool is_identity_matrix(const int* matrix, int size) {
    for (int i = 0; i < size; ++i) {
        for (int j = 0; j < size; ++j) {
            int value = matrix[i * size + j];
            if (i == j && value != 1) {
                return false;
            }
            if (i != j && value != 0) {
                return false;
            }
        }
    }
    return true;
}