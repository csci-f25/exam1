#include <iostream>
#include <cstdlib>
#include <ctime>
using namespace std;


// TODO: allocate int** for n rows, each row n cols
int** createMatrix(int n) {

    return NULL; // replace
}

// TODO: delete
void deleteMatrix(int** matrix) {

}

// TODO: fill with random ints between 2 and 9
void randomFill(int** matrix, int n) {

}

// TODO: matrixC = matrixA + matrixB
void addMatrices(int** matrixA, int** matrixB, int** matrixC, int n) {
    
}

// TODO: print matrix (formatted)
void printMatrix(int** matrix, int n, string s) {
   
   // Example:
   //______A______
   //   4  3  1  7
   //   8  0  2  3
   //   1  2  3  1
   //   0  7  3  1
   
   cout << "______" << s << "______" << endl;
}

int main() {

    int n;
    cout << "Enter matrix size: ";
    cin >> n;
    if (n <= 0 || n > 5) {
        cout << "Error: matrix size" << endl;
        return 1;
    }

    int** matrixA = createMatrix(n);
    int** matrixB = createMatrix(n);
    int** matrixC = createMatrix(n);





    printMatrix(matrixA, n, "A");
    cout << "______+______" << endl;
    printMatrix(matrixB, n, "B");
    cout << "______=______" << endl;
    printMatrix(matrixC, n, "C");

    

    return 0;
}
