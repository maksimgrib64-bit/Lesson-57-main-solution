#include <iostream>
#include <iomanip>
#include "logic.h"

using namespace std;

void input_matrix(int* matrix, int rows, int cols) {
    cout << "Enter matrix elements (" << rows << "x" << cols << "):\n";
    for (int i = 0; i < rows; ++i) {
        for (int j = 0; j < cols; ++j) {
            cin >> matrix[i * cols + j];
        }
    }
}

void print_matrix(const int* matrix, int rows, int cols) {
    cout << "\nMatrix:\n";
    for (int i = 0; i < rows; ++i) {
        for (int j = 0; j < cols; ++j) {
            cout << setw(5) << matrix[i * cols + j];
        }
        cout << "\n";
    }
    cout << "\n";
}

int main() {
    int rows = 0;
    int cols = 0;

    
    cout << "Enter number of rows: ";
    cin >> rows;
    cout << "Enter number of columns: ";
    cin >> cols;

    int* matrix = create_matrix(rows, cols);

    input_matrix(matrix, rows, cols);
    print_matrix(matrix, rows, cols);

    cout << "Result: The matrix is "
        << (is_zero_matrix(matrix, rows, cols) ? "a ZERO matrix." : "NOT a zero matrix.")
        << "\n";

    delete_matrix(matrix);
    return 0;
}