#include "logic.h"

int* create_matrix(int rows, int cols) {
    return new int[rows * cols];
}

void delete_matrix(int* matrix) {
    delete[] matrix;
}

bool is_zero_matrix(const int* matrix, int rows, int cols) {
    int total_elements = rows * cols;
    for (int i = 0; i < total_elements; ++i) {
        if (matrix[i] != 0) {
            return false;
        }
    }
    return true;
}