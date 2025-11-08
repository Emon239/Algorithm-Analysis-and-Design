#include <iostream>
#include <vector>
using namespace std;
void printMatrix(vector<vector<int>> matrix) {
    for (int i = 0; i < matrix.size(); i++) {
        for (int j = 0; j < matrix[i].size(); j++) {
            cout << matrix[i][j] << " ";
        }
        cout << endl;   }
}
vector<vector<int>> addMatrix(vector<vector<int>> A, vector<vector<int>> B) {
    int n = A.size();
    vector<vector<int>> result(n, vector<int>(n));
    
    for (int i = 0; i < n; i++) {
        for (int j = 0; j < n; j++) {
            result[i][j] = A[i][j] + B[i][j];}
    }
    return result;
}
vector<vector<int>> subtractMatrix(vector<vector<int>> A, vector<vector<int>> B) {
    int n = A.size();
    vector<vector<int>> result(n, vector<int>(n));   
    for (int i = 0; i < n; i++) {
        for (int j = 0; j < n; j++) {
            result[i][j] = A[i][j] - B[i][j];}
    }
    return result;
}
vector<vector<int>> strassenMultiply(vector<vector<int>> A, vector<vector<int>> B) {
    int n = A.size();
    if (n == 1) {
        return {{A[0][0] * B[0][0]}};}  
    int half = n / 2;
    vector<vector<int>> A11(half, vector<int>(half));
    vector<vector<int>> A12(half, vector<int>(half));
    vector<vector<int>> A21(half, vector<int>(half));
    vector<vector<int>> A22(half, vector<int>(half));
    vector<vector<int>> B11(half, vector<int>(half));
    vector<vector<int>> B12(half, vector<int>(half));
    vector<vector<int>> B21(half, vector<int>(half));
    vector<vector<int>> B22(half, vector<int>(half));
    for (int i = 0; i < half; i++) {
        for (int j = 0; j < half; j++) {
            A11[i][j] = A[i][j];
            A12[i][j] = A[i][j + half];
            A21[i][j] = A[i + half][j];
            A22[i][j] = A[i + half][j + half];
            
            B11[i][j] = B[i][j];
            B12[i][j] = B[i][j + half];
            B21[i][j] = B[i + half][j];
            B22[i][j] = B[i + half][j + half];}
    }
    vector<vector<int>> P1 = strassenMultiply(A11, subtractMatrix(B12, B22));
    vector<vector<int>> P2 = strassenMultiply(addMatrix(A11, A12), B22);
    vector<vector<int>> P3 = strassenMultiply(addMatrix(A21, A22), B11);
    vector<vector<int>> P4 = strassenMultiply(A22, subtractMatrix(B21, B11));
    vector<vector<int>> P5 = strassenMultiply(addMatrix(A11, A22), addMatrix(B11, B22));
    vector<vector<int>> P6 = strassenMultiply(subtractMatrix(A12, A22), addMatrix(B21, B22));
    vector<vector<int>> P7 = strassenMultiply(subtractMatrix(A11, A21), addMatrix(B11, B12)); 
    vector<vector<int>> C11 = addMatrix(subtractMatrix(addMatrix(P5, P4), P2), P6);
    vector<vector<int>> C12 = addMatrix(P1, P2);
    vector<vector<int>> C21 = addMatrix(P3, P4);
    vector<vector<int>> C22 = subtractMatrix(subtractMatrix(addMatrix(P5, P1), P3), P7);
    vector<vector<int>> result(n, vector<int>(n));
    for (int i = 0; i < half; i++) {
        for (int j = 0; j < half; j++) {
            result[i][j] = C11[i][j];
            result[i][j + half] = C12[i][j];
            result[i + half][j] = C21[i][j];
            result[i + half][j + half] = C22[i][j];}
    }   
    return result;
}
bool isPowerOfTwo(int n) {
    return (n & (n - 1)) == 0;}
int main() {
    vector<vector<int>> N = {
        {1, 2},
        {3, 4}
    };  
    vector<vector<int>> M = {
        {5, 6},
        {7, 8}
    }; 
    cout << "Matrix N:" << endl;
    printMatrix(N);   
    cout << "\nMatrix M:" << endl;
    printMatrix(M);
    if (!isPowerOfTwo(N.size())) {
        cout << "\nError: Matrix size must be a power of 2 for Strassen's algorithm!" << endl;
        return 1;}
    vector<vector<int>> result = strassenMultiply(N, M);  
    cout << "\nResult of N x M (Strassen's Algorithm):" << endl;
    printMatrix(result);  
    return 0;}