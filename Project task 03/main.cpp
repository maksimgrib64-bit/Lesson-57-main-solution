#include <iostream>
#include "logic.h"

using namespace std;

void input_matrix(int* matrix, int size) {
    cout << "Enter square matrix elements (" << size << "x" << size << "):\n";
    for (int i = 0; i < size; ++i) {
        for (int j = 0; j < size; ++j) {
            cin >> matrix[i * size + j];
        }
    }
}

void print_matrix(int* matrix, int size) {
    cout << size;

    int* matrix1 = create_matrix(size);

    input_matrix(matrix, size);
    print_matrix(matrix, size);

    cout << "Result: The matrix is "
        << (is_identity_matrix(matrix, size) ? "an IDENTITY matrix." : "NOT an identity matrix.")
        << "\n";

    delete_matrix(matrix);
    return 0;
}