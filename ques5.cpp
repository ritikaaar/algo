//Write a program to multiply two matrices using the Strassen’s algorithm for matrix
//multiplication.

#include <iostream>
using namespace std;

int **createMatrix(int size) {
    int **matrix = new int*[size];
    for (int i = 0; i < size; i++) {
        matrix[i] = new int[size];
    }
    return matrix;
}
void releaseMatrix(int **matrix, int size) {
    for (int i = 0; i < size; i++) {
        delete[] matrix[i];
    }
    delete[] matrix;
}

int **add(int **A, int **B, int size){
    int **C= createMatrix(size);
    for(int i=0; i<size; i++){
        for(int j=0; j<size; j++){
            C[i][j] = A[i][j] + B[i][j];
        }
    }
    return C;
}

int **subtract(int **A, int **B, int size){
    int **C= createMatrix(size);
    for(int i=0; i<size; i++){
        for(int j=0; j<size; j++){
            C[i][j] = A[i][j] - B[i][j];
        }
    }
    return C;
}

int **strassen(int **A, int **B, int size){
    if(size==1){
        int **C = createMatrix(1);
        C[0][0]= A[0][0]* B[0][0];
        return C;
    }

    int newSize = size/2;

    int **A11 = createMatrix(newSize);
    int **A12 = createMatrix(newSize);
    int **A21 = createMatrix(newSize);
    int **A22 = createMatrix(newSize);
    int **B11 = createMatrix(newSize);
    int **B12 = createMatrix(newSize);
    int **B21 = createMatrix(newSize);
    int **B22 = createMatrix(newSize);

    for(int i =0; i<newSize; i++){
        for(int j =0; j<newSize; j++){
            A11[i][j]=A[i][j];
            A12[i][j]=A[i][j+newSize];
            A21[i][j]=A[i+newSize][j];
            A22[i][j]=A[i+newSize][j+newSize];
            B11[i][j]=B[i][j];
            B12[i][j]=B[i][j+newSize];
            B21[i][j]=B[i+newSize][j];
            B22[i][j]=B[i+newSize][j+newSize];
        }
    }
    int** M1 = strassen(add(A11, A22, newSize), add(B11, B22, newSize), newSize);
    int** M2 = strassen(add(A21, A22, newSize), B11, newSize);
    int** M3 = strassen(A11, subtract(B12, B22, newSize), newSize);
    int** M4 = strassen(A22, subtract(B21, B11, newSize), newSize);
    int** M5 = strassen(add(A11, A12, newSize), B22, newSize);
    int** M6 = strassen(subtract(A21, A11, newSize),add(B11, B12, newSize), newSize);
    int** M7 = strassen(subtract(A12, A22, newSize),add(B21, B22, newSize), newSize);

    int **C11 = subtract(add(M1, M4, newSize), add(M5, M7, newSize), newSize);
    int **C12 = add(M3, M5, newSize);
    int **C21 = add(M2, M4, newSize);
    int **C22 = subtract(add(M1, M3, newSize), add(M2, M6, newSize), newSize);

    int **C = createMatrix(size);
    for(int i =0; i<newSize; i++){
        for(int j =0; j<newSize; j++){
            C[i][j] = C11[i][j];
            C[i][j+newSize] = C12[i][j];
            C[i+newSize][j] = C21[i][j];
            C[i+newSize][j+newSize] = C22[i][j];
        }
    }

    releaseMatrix(A11, newSize);
    releaseMatrix(A12, newSize);
    releaseMatrix(A21, newSize);
    releaseMatrix(A22, newSize);
    releaseMatrix(B11, newSize);
    releaseMatrix(B12, newSize);
    releaseMatrix(B21, newSize);
    releaseMatrix(B22, newSize);
    releaseMatrix(M1, newSize);
    releaseMatrix(M2, newSize);
    releaseMatrix(M3, newSize);
    releaseMatrix(M4, newSize);
    releaseMatrix(M5, newSize);
    releaseMatrix(M6, newSize);
    releaseMatrix(M7, newSize);
    releaseMatrix(C11, newSize);
    releaseMatrix(C12, newSize);
    releaseMatrix(C21, newSize);
    releaseMatrix(C22, newSize);

    return C;
}
int main(){
    int size;
    cout<<"Enter size of square matrices (power of 2): ";
    cin>>size;

    int **A = createMatrix(size);
    int **B = createMatrix(size);

    cout<<"Enter elements of matrix A: \n";
    for(int i=0; i<size; i++){
        for(int j=0; j<size; j++){
            cin>>A[i][j];
        }
    }

    cout<<"Enter elements of matrix B: \n";
    for(int i=0; i<size; i++){
        for(int j=0; j<size; j++){
            cin>>B[i][j];
        }
    }

    int **C = strassen(A, B, size);

    cout<<"Result of A x B: \n";
    for(int i=0; i<size; i++){
        for(int j=0; j<size; j++){
            cout<<C[i][j]<<" ";
        }
        cout<<endl;
    }

    releaseMatrix(A, size);
    releaseMatrix(B, size);
    releaseMatrix(C, size);
    return 0;
}
//Output:
//Enter size of square matrices (power of 2): 2
//Enter elements of matrix A:
//1 2
//3 4
//Enter elements of matrix B:
//5 6
//7 8
//Result of A x B:
//19 22
//43 50
