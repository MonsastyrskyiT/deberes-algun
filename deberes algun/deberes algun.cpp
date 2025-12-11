#include <iostream>
#include <cstdlib>
#include <ctime>

using namespace std;

//1

// Function to initialize a square matrix int
void initializeMatrix(int** matrix, int n) {
    for (int i = 0; i < n; i++) {
        for (int j = 0; j < n; j++) {
            matrix[i][j] = rand() % 100; //random 0 99
        }
    }
}

//Function to initialize a square double matrix
void initializeMatrix(double** matrix, int n) {
    for (int i = 0; i < n; i++) {
        for (int j = 0; j < n; j++) {
            matrix[i][j] = (rand() % 1000) / 10.0; //random 0 99.9
        }
    }
}

//Function to initialize a square char matrix
void initializeMatrix(char** matrix, int n) {
    for (int i = 0; i < n; i++) {
        for (int j = 0; j < n; j++) {
            matrix[i][j] = 'A' + (rand() % 26); //random A Z
        }
    }
}

//Function to output an int matrix
void printMatrix(int** matrix, int n) {
    for (int i = 0; i < n; i++) {
        for (int j = 0; j < n; j++) {
            cout << matrix[i][j] << "\t";
        }
        cout << endl;
    }
}

//Function to output a double matrix
void printMatrix(double** matrix, int n) {
    for (int i = 0; i < n; i++) {
        for (int j = 0; j < n; j++) {
            cout << matrix[i][j] << "\t";
        }
        cout << endl;
    }
}

//Function to output a char matrix
void printMatrix(char** matrix, int n) {
    for (int i = 0; i < n; i++) {
        for (int j = 0; j < n; j++) {
            cout << matrix[i][j] << "\t";
        }
        cout << endl;
    }
}

//Function to find max/min on the main diagonal int
void findMinMaxDiagonal(int** matrix, int n, int& max, int& min) {
    max = matrix[0][0];
    min = matrix[0][0];

    for (int i = 1; i < n; i++) {
        if (matrix[i][i] > max) max = matrix[i][i];
        if (matrix[i][i] < min) min = matrix[i][i];
    }
}

//Function to find max/min on the main diagonal of double
void findMinMaxDiagonal(double** matrix, int n, double& max, double& min) {
    max = matrix[0][0];
    min = matrix[0][0];

    for (int i = 1; i < n; i++) {
        if (matrix[i][i] > max) max = matrix[i][i];
        if (matrix[i][i] < min) min = matrix[i][i];
    }
}

// max/min char
void findMinMaxDiagonal(char** matrix, int n, char& max, char& min) {
    max = matrix[0][0];
    min = matrix[0][0];

    for (int i = 1; i < n; i++) {
        if (matrix[i][i] > max) max = matrix[i][i];
        if (matrix[i][i] < min) min = matrix[i][i];
    }
}

//Function to sort a row of an int matrix (bubble sort)
void sortRow(int* row, int n) {
    for (int i = 0; i < n - 1; i++) {
        for (int j = 0; j < n - i - 1; j++) {
            if (row[j] > row[j + 1]) {
                int temp = row[j];
                row[j] = row[j + 1];
                row[j + 1] = temp;
            }
        }
    }
}

//Function to sort a row of a double matrix
void sortRow(double* row, int n) {
    for (int i = 0; i < n - 1; i++) {
        for (int j = 0; j < n - i - 1; j++) {
            if (row[j] > row[j + 1]) {
                double temp = row[j];
                row[j] = row[j + 1];
                row[j + 1] = temp;
            }
        }
    }
}

//Function to sort a row of a char matrix
void sortRow(char* row, int n) {
    for (int i = 0; i < n - 1; i++) {
        for (int j = 0; j < n - i - 1; j++) {
            if (row[j] > row[j + 1]) {
                char temp = row[j];
                row[j] = row[j + 1];
                row[j + 1] = temp;
            }
        }
    }
}

//Function to sort each row of an int matrix
void sortMatrixRows(int** matrix, int n) {
    for (int i = 0; i < n; i++) {
        sortRow(matrix[i], n);
    }
}

//Function to sort each row of a double matrix
void sortMatrixRows(double** matrix, int n) {
    for (int i = 0; i < n; i++) {
        sortRow(matrix[i], n);
    }
}

//Function to sort each row of a char matrix
void sortMatrixRows(char** matrix, int n) {
    for (int i = 0; i < n; i++) {
        sortRow(matrix[i], n);
    }
}

//2
int gcd(int a, int b) {
    if (b == 0) {
        return a;
    }
    return gcd(b, a % b);
}

//Auxiliary functions for creating and deleting matrices
int** createIntMatrix(int n) {
    int** matrix = new int* [n];
    for (int i = 0; i < n; i++) {
        matrix[i] = new int[n];
    }
    return matrix;
}

double** createDoubleMatrix(int n) {
    double** matrix = new double* [n];
    for (int i = 0; i < n; i++) {
        matrix[i] = new double[n];
    }
    return matrix;
}

char** createCharMatrix(int n) {
    char** matrix = new char* [n];
    for (int i = 0; i < n; i++) {
        matrix[i] = new char[n];
    }
    return matrix;
}

void deleteMatrix(int** matrix, int n) {
    for (int i = 0; i < n; i++) {
        delete[] matrix[i];
    }
    delete[] matrix;
}

void deleteMatrix(double** matrix, int n) {
    for (int i = 0; i < n; i++) {
        delete[] matrix[i];
    }
    delete[] matrix;
}

void deleteMatrix(char** matrix, int n) {
    for (int i = 0; i < n; i++) {
        delete[] matrix[i];
    }
    delete[] matrix;
}

int main() {
    srand(time(NULL));
    const int N = 4;


    int** intMatrix = createIntMatrix(N);
    initializeMatrix(intMatrix, N);


    printMatrix(intMatrix, N);

    int maxInt, minInt;
    findMinMaxDiagonal(intMatrix, N, maxInt, minInt);
    cout << "Maximum on the main diagonal " << maxInt << endl;
    cout << "Minimum on the main diagonal " << minInt << endl;

    sortMatrixRows(intMatrix, N);

    printMatrix(intMatrix, N);

    deleteMatrix(intMatrix, N);


    double** doubleMatrix = createDoubleMatrix(N);
    initializeMatrix(doubleMatrix, N);


    printMatrix(doubleMatrix, N);

    double maxDouble, minDouble;
    findMinMaxDiagonal(doubleMatrix, N, maxDouble, minDouble);
    cout << "Maximum on the main diagonal " << maxDouble << endl;
    cout << "Minimum on the main diagonal" << minDouble << endl;

    sortMatrixRows(doubleMatrix, N);
    printMatrix(doubleMatrix, N);
    deleteMatrix(doubleMatrix, N);

    char** charMatrix = createCharMatrix(N);
    initializeMatrix(charMatrix, N);


    printMatrix(charMatrix, N);

    char maxChar, minChar;
    findMinMaxDiagonal(charMatrix, N, maxChar, minChar);
    cout << "Maximum on the main diagonal: " << maxChar << endl;
    cout << "Minimum on the main diagonal: " << minChar << endl;

    sortMatrixRows(charMatrix, N);
    printMatrix(charMatrix, N);
    deleteMatrix(charMatrix, N);

    int a = 56, b = 98;
    cout << "мяд(" << a << ", " << b << ") = " << gcd(a, b) << endl;

    a = 48;
    b = 180;
    cout << "мяд(" << a << ", " << b << ") = " << gcd(a, b) << endl;

    a = 17;
    b = 13;
    cout << "мяд(" << a << ", " << b << ") = " << gcd(a, b) << endl;

    return 0;
}