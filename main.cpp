#include <iostream>
#include <cstdlib>
#include <ctime>   

using namespace std;


long long calculateSum(int** matrix, int rows, int cols) {
    long long sum = 0;

    for (int i = 0; i < rows; ++i) {
        for (int j = 0; j < cols; ++j) {
            sum += matrix[i][j];
        }
    }

    return sum;
}

int main() {
    srand(time(0)); // Ініціалізація генератора випадкових чисел

    int n, m;
    cout << "Введіть кількість рядків (n): ";
    cin >> n;
    cout << "Введіть кількість стовпців (m): ";
    cin >> m;


    int** matrix = new int*[n];


    for (int i = 0; i < n; ++i) {
        matrix[i] = new int[m];
    }

    // ЗАПОВНЕННЯ МАСИВУ
    cout << "Матриця:" << endl;
    for (int i = 0; i < n; ++i) {
        for (int j = 0; j < m; ++j) {
            matrix[i][j] = rand() % 100; // Випадкові числа від 0 до 99
            cout << matrix[i][j] << "\t";
        }
        cout << endl;
    }

    long long totalSum = calculateSum(matrix, n, m);

    cout << "-------------------------" << endl;
    cout << "Сума всіх елементів: " << totalSum << endl;

    // Видаляємо у зворотному порядку: спочатку рядки, потім масив вказівників
    for (int i = 0; i < n; ++i) {
        delete[] matrix[i]; // Видаляємо дані кожного рядка
    }
    delete[] matrix; // Видаляємо масив вказівників

    return 0;
}