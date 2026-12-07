#include <iostream>
#include <iomanip>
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

void print_matrix(const int* matrix, int size) {
    cout << "\nMatrix:\n";
    for (int i = 0; i < size; ++i) {
        for (int j = 0; j < size; ++j) {
            cout << setw(5) << matrix[i * size + j];
        }
        cout << "\n";
    }
    cout << "\n";
}

int main() {
    int size = 0;
    cout << "Enter matrix dimension (N for NxN): ";
    cin >> size;

    int* matrix = create_matrix(size);

    input_matrix(matrix, size);
    print_matrix(matrix, size);

    cout << "Result: The matrix is "
        << (is_triangular_matrix(matrix, size) ? "a TRIANGULAR matrix." : "NOT a triangular matrix.")
        << "\n";

    delete_matrix(matrix);
    return 0;
}