#include <stdio.h>

#define MAX 10

int readNumber(int *number);
int setSize(size_t *rows, size_t *cols);
int fillMatrix(int *matptr, size_t rows, size_t cols);
void showMatrix(int *matptr, size_t rows, size_t cols);

int sumMatrix(int *matptr, size_t rows, size_t cols);
int sumRange(int *matptr, size_t rows, size_t cols, int k, int m);
int sumDiagonal(int *matptr, size_t rows, size_t cols);
