// Lab_7_1.cpp
// <Івашкевич Дар'я>
// Лабораторна робота №7.1
// Пошук заданих елементів та впорядкування рядків / стовпчиків матриці
// Варіант 8

#include <iostream>
#include <iomanip>
#include <time.h>
using namespace std;

void Create(int** a, const int rowCount, const int colCount, const int Low, const int High);
void Print(int** a, const int rowCount, const int colCount);
void Sort(int** a, const int rowCount, const int colCount);
void Change(int** a, const int rowCount, const int col1, const int col2);
void Calc(int** a, const int rowCount, const int colCount, int& S, int& k);

int main()
{
    srand((unsigned)time(NULL));

    const int Low = -12;
    const int High = 37;
    const int rowCount = 7;
    const int colCount = 9;

    int** a = new int* [rowCount];
    for (int i = 0; i < rowCount; i++)
        a[i] = new int[colCount];

    Create(a, rowCount, colCount, Low, High);
    cout << "Pochatkova matr:" << endl;
    Print(a, rowCount, colCount);

    int S = 0;
    int k = 0;
    Calc(a, rowCount, colCount, S, k);
    cout << "Suma = " << S << endl;
    cout << "N = " << k << endl;
    cout << "M after zamina na 0:" << endl;
    Print(a, rowCount, colCount);

    Sort(a, rowCount, colCount);
    cout << "Матриця після впорядкування стовпчиків:" << endl;
    Print(a, rowCount, colCount);

    for (int i = 0; i < rowCount; i++)
        delete[] a[i];
    delete[] a;

    return 0;
}

void Create(int** a, const int rowCount, const int colCount, const int Low, const int High)
{
    for (int i = 0; i < rowCount; i++)
        for (int j = 0; j < colCount; j++)
            a[i][j] = Low + rand() % (High - Low + 1);
}

void Print(int** a, const int rowCount, const int colCount)
{
    cout << endl;
    for (int i = 0; i < rowCount; i++)
    {
        for (int j = 0; j < colCount; j++)
            cout << setw(5) << a[i][j];
        cout << endl;
    }
    cout << endl;
}

void Calc(int** a, const int rowCount, const int colCount, int& S, int& k)
{
    S = 0;
    k = 0;
    for (int i = 0; i < rowCount; i++)
        for (int j = 0; j < colCount; j++)
            if (a[i][j] > 0 && a[i][j] % 3 != 0)
            {
                S += a[i][j];
                k++;
                a[i][j] = 0;
            }
}

void Change(int** a, const int rowCount, const int col1, const int col2)
{
    int tmp;
    for (int i = 0; i < rowCount; i++)
    {
        tmp = a[i][col1];
        a[i][col1] = a[i][col2];
        a[i][col2] = tmp;
    }
}

void Sort(int** a, const int rowCount, const int colCount)
{
    for (int j0 = 0; j0 < colCount - 1; j0++)
        for (int j1 = 0; j1 < colCount - j0 - 1; j1++)
            if ((a[0][j1] > a[0][j1 + 1]) ||
                (a[0][j1] == a[0][j1 + 1] && a[1][j1] > a[1][j1 + 1]) ||
                (a[0][j1] == a[0][j1 + 1] && a[1][j1] == a[1][j1 + 1] && a[2][j1] > a[2][j1 + 1]))
                Change(a, rowCount, j1, j1 + 1);
}
