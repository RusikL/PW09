#include "matrixfunc.h"

int readNumber(int *number)
{
    int status;
    int ch;
    int correct = 1;

    status = scanf("%d", number);

    if (status == EOF)
        return 0;

    while ((ch = getchar()) != '\n' && ch != EOF)
    {
        if (ch != ' ' && ch != '\t')
            correct = 0;
    }

    if (status == 1 && correct == 1)
        return 1;

    return 0;
}

int setSize(size_t *rows, size_t *cols)
{
    int r, c;

    printf("Введите количество строк: ");

    if (!readNumber(&r))
    {
        printf("Ошибка ввода!\n");
        return 0;
    }

    printf("Введите количество столбцов: ");

    if (!readNumber(&c))
    {
        printf("Ошибка ввода!\n");
        return 0;
    }

    if (r < 1 || r > MAX || c < 1 || c > MAX)
    {
        printf("Недопустимый размер!\n");
        return 0;
    }

    *rows = r;
    *cols = c;

    printf("Размер установлен: %zu x %zu\n", *rows, *cols);

    return 1;
}

int fillMatrix(int *matptr, size_t rows, size_t cols)
{
    for (size_t i = 0; i < rows; i++)
    {
        for (size_t j = 0; j < cols; j++)
        {
            printf("Элемент [%zu][%zu]: ", i, j);

            if (!readNumber(matptr + i * cols + j))
            {
                printf("Ошибка ввода!\n");
                return 0;
            }
        }
    }

    printf("Матрица заполнена!\n");

    return 1;
}

void showMatrix(int *matptr, size_t rows, size_t cols)
{
    printf("\nЗначения матрицы:\n");

    for (size_t i = 0; i < rows; i++)
    {
        for (size_t j = 0; j < cols; j++)
        {
            printf("%6d", *(matptr + i * cols + j));
        }

        printf("\n");
    }

    printf("\nАдреса элементов:\n");

    for (size_t i = 0; i < rows; i++)
    {
        for (size_t j = 0; j < cols; j++)
        {
            printf("[%zu][%zu] = %p\n",
                   i, j, (void *)(matptr + i * cols + j));
        }
    }
}

int sumMatrix(int *matptr, size_t rows, size_t cols)
{
    int sum = 0;

    for (size_t i = 0; i < rows; i++)
    {
        for (size_t j = 0; j < cols; j++)
        {
            sum += *(matptr + i * cols + j);
        }
    }

    return sum;
}

int sumRange(int *matptr, size_t rows, size_t cols, int k, int m)
{
    int sum = 0;
    int value;

    for (size_t i = 0; i < rows; i++)
    {
        for (size_t j = 0; j < cols; j++)
        {
            value = *(matptr + i * cols + j);

            if (value >= k && value <= m)
                sum += value;
        }
    }

    return sum;
}

int sumDiagonal(int *matptr, size_t rows, size_t cols)
{
    int sum = 0;

    for (size_t i = 0; i < rows && i < cols; i++)
    {
        sum += *(matptr + i * cols + cols - 1 - i);
    }

    return sum;
}
