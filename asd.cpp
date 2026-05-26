#include <iostream>

using namespace std;

class Matrix {
private:
    int arr[2][3];

public:
    Matrix() {
        for (int i = 0; i < 2; i++) {
            for (int j = 0; j < 3; j++) {
                arr[i][j] = 0;
            }
        }
    }

    void input() {
        cout << "Enter matrix elements:" << endl;

        for (int i = 0; i < 2; i++) {
            for (int j = 0; j < 3; j++) {
                cin >> arr[i][j];
            }
        }
    }

    void output() const {
        for (int i = 0; i < 2; i++) {
            for (int j = 0; j < 3; j++) {
                cout << arr[i][j] << "\t";
            }

            cout << endl;
        }
    }

    Matrix operator+(const Matrix& other) const {
        Matrix temp;

        for (int i = 0; i < 2; i++) {
            for (int j = 0; j < 3; j++) {
                temp.arr[i][j] = arr[i][j] + other.arr[i][j];
            }
        }

        return temp;
    }

    Matrix operator-(const Matrix& other) const {
        Matrix temp;

        for (int i = 0; i < 2; i++) {
            for (int j = 0; j < 3; j++) {
                temp.arr[i][j] = arr[i][j] - other.arr[i][j];
            }
        }

        return temp;
    }

    bool operator==(const Matrix& other) const {
        for (int i = 0; i < 2; i++) {
            for (int j = 0; j < 3; j++) {
                if (arr[i][j] != other.arr[i][j]) {
                    return false;
                }
            }
        }

        return true;
    }
};

int main() {
    Matrix A;
    Matrix B;
    Matrix C;

    cout << "Input matrix A:" << endl;
    A.input();

    cout << endl;

    cout << "Input matrix B:" << endl;
    B.input();

    cout << endl;

    cout << "Matrix A:" << endl;
    A.output();

    cout << endl;

    cout << "Matrix B:" << endl;
    B.output();

    cout << endl;

    C = A + B;

    cout << "A + B:" << endl;
    C.output();

    cout << endl;

    C = A - B;

    cout << "A - B:" << endl;
    C.output();

    cout << endl;

    if (A == B) {
        cout << "Matrices are equal" << endl;
    }
    else {
        cout << "Matrices are not equal" << endl;
    }
}