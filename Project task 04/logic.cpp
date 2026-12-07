#include "logic.h"

int* create_matrix(int size) {
    return new int[size * size];
}

void delete_matrix(int* matrix) {
    delete[] matrix;
}

bool is_triangular_matrix(const int* matrix, int size) {
    bool is_upper = true;
    bool is_lower = true;

    for (int i = 0; i < size; ++i) {
        for (int j = 0; j < size; ++j) {
            int value = matrix[i * size + j];
            if (i > j && value != 0) {
                is_upper = false;
            }
            if (i < j && value != 0) {
                is_lower = false;
            }
        }
    }

    return is_upper || is_lower;
}