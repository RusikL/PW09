#include "matrixfunc.h"

int main(void)
{
    int mat[MAX * MAX];

    size_t rows = 0;
    size_t cols = 0;

    int filled = 0;
    int k, m;
    int ch, extra;

    while (1)
    {
        printf("\na. Задать размер матрицы\n");
        printf("b. Заполнить матрицу\n");
        printf("c. Показать значения и адреса\n");
        printf("d. Сумма всех элементов\n");
        printf("e. Сумма элементов в диапазоне k-m\n");
        printf("f. Сумма побочной диагонали\n");
        printf("g. Выход\n");

        printf("Выберите пункт: ");

        ch = getchar();

        if (ch == EOF)
            break;

        if (ch == '\n')
        {
            printf("Неверный пункт!\n");
            continue;
        }

        extra = getchar();

        if (extra != '\n' && extra != EOF)
        {
            while (extra != '\n' && extra != EOF)
                extra = getchar();

            printf("Неверный пункт!\n");
            continue;
        }

        switch (ch)
        {
            case 'a':

                if (setSize(&rows, &cols))
                    filled = 0;

                break;

            case 'b':

                if (rows == 0 || cols == 0)
                {
                    printf("Сначала задайте размер!\n");
                    break;
                }

                filled = fillMatrix(mat, rows, cols);

                break;

            case 'c':

                if (filled)
                    showMatrix(mat, rows, cols);
                else
                    printf("Матрица не заполнена!\n");

                break;

            case 'd':

                if (!filled)
                {
                    printf("Матрица не заполнена!\n");
                    break;
                }

                printf("Сумма: %d\n",
                       sumMatrix(mat, rows, cols));

                break;

            case 'e':

                if (!filled)
                {
                    printf("Матрица не заполнена!\n");
                    break;
                }

                printf("Введите k: ");

                if (!readNumber(&k))
                {
                    printf("Ошибка ввода!\n");
                    break;
                }

                printf("Введите m: ");

                if (!readNumber(&m))
                {
                    printf("Ошибка ввода!\n");
                    break;
                }

                if (k > m)
                {
                    printf("Неверный диапазон!\n");
                    break;
                }

                printf("Сумма: %d\n",
                       sumRange(mat, rows, cols, k, m));

                break;

            case 'f':

                if (!filled)
                {
                    printf("Матрица не заполнена!\n");
                    break;
                }

                if (rows != cols)
                {
                    printf("Необходима квадратная матрица!\n");
                    break;
                }

                printf("Сумма побочной диагонали: %d\n",
                       sumDiagonal(mat, rows, cols));

                break;

            case 'g':

                return 0;

            default:

                printf("Неверный пункт!\n");
        }
    }

    return 0;
}
