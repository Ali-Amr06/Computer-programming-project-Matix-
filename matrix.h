#pragma once
#include "Complex.h"
#include <vector>

class Matrix
{
private:
    static const int MAX_SIZE = 100;

    int rows;
    int cols;

    // A vector takes only the memory this matrix needs, and keeps it in the
    // heap. A fixed 100x100 array was 160 KB per matrix and overflowed the stack.
    vector<vector<Complex>> data;

public:
    Matrix();
    Matrix(int r, int c);

    int getRows() const;
    int getCols() const;

    Complex getElement(int r, int c) const;
    void setElement(int r, int c, const Complex& value);

    bool isSquare() const;
    bool sameSize(const Matrix& other) const;

    Matrix operator+(const Matrix& other) const;
    Matrix operator-(const Matrix& other) const;
    Matrix T() const;
    Matrix operator*(const Matrix& other) const;
    Matrix operator^(int x) const;
    Complex D() const;
    Matrix  I() const;
    Matrix operator/(const Matrix& other) const;


};











