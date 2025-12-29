#include <iostream>
using namespace std;

//1
void addColumn(int**& arr, int rows, int& cols, int colToAdd) {
    if (colToAdd < 0 || colToAdd > cols) {
        return;
    }

    for (int i = 0; i < rows; i++) {
        int* newRow = new int[cols + 1];
        int index = 0;
        for (int j = 0; j <= cols; j++) {
            if (j == colToAdd)
                newRow[j] = 0;
            else
                newRow[j] = arr[i][index++];
        }
        delete[] arr[i];
        arr[i] = newRow;
    }
    cols++;
}

//2
void deleteColumn(int**& arr, int rows, int& cols, int colToDelete) {
    if (colToDelete < 0 || colToDelete >= cols) {
        return;
    }

    for (int i = 0; i < rows; i++) {
        int* newRow = new int[cols - 1];
        int index = 0;
        for (int j = 0; j < cols; j++) {
            if (j != colToDelete)
                newRow[index++] = arr[i][j];
        }
        delete[] arr[i];
        arr[i] = newRow;
    }
    cols--;
}



void printArray(int** arr, int rows, int cols) {
    for (int i = 0; i < rows; i++) {
        for (int j = 0; j < cols; j++)
            cout << arr[i][j] << " ";
        cout << endl;
    }
}

int main() {
    int rows = 3, cols = 4;
    int** arr = new int* [rows];
    for (int i = 0; i < rows; i++) {
        arr[i] = new int[cols];
        for (int j = 0; j < cols; j++)
            arr[i][j] = i * cols + j + 1;
    }

    int choice;
    cout << "#1: add column;#2 delete column";
    cin >> choice;

    if (choice == 1) {
        int pos;
        cout << "write id of position";
        cin >> pos;
        addColumn(arr, rows, cols, pos);
    }
    else if (choice == 2) {
        int pos;
        cout << "write id of position";
        cin >> pos;
        deleteColumn(arr, rows, cols, pos);
    }
    else {
        return 1;
    }

    printArray(arr, rows, cols);

    for (int i = 0; i < rows; i++)
        delete[] arr[i];
    delete[] arr;

    return 0;
}
