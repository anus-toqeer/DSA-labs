#include<iostream>
using namespace std;
bool search(int** matrix, int m, int n, int k){
    int size=m*n;
    int arr[m*n];
    int l=0;
    for(int i=0;i<m;i++){
        for(int j=0;j<n;j++){
        arr[l]=matrix[i][j];
        l++;
        }
    }
    int left=0;
    int right=size-1;
    while(left<=right){
        int mid=(left+right)/2;
        if(arr[mid]==k){
            return true;
        }
        else if (mid[arr] < k) {
            left = mid + 1;
        }
        else {
            right = mid - 1;
        }
    }
    return false;
}
int main() {
    int m, n, k;
    cout << "Enter number of rows: ";
    cin >> m;
    cout << "Enter number of cols: ";
    cin >> n;
    

    int** matrix = new int*[m];
    for (int i = 0; i < m; i++) {
        matrix[i] = new int[n];
    }
    
    cout << "\nenter matrix elements row sorted:" << endl;
    for (int i = 0; i < m; i++) {
        cout << "Row " << i << ": ";
        for (int j = 0; j < n; j++) {
            cin >> matrix[i][j];
        }
    }
    
    cout << "\nMatrix:" << endl;
    for (int i = 0; i < m; i++) {
        for (int j = 0; j < n; j++) {
            cout << matrix[i][j] << "\t";
        }
        cout << endl;
    }
    cout << "\nEnter element to search (k): ";
    cin >> k;

    if (search(matrix, m, n, k)) {
        cout << "True"<< endl;
    } else {
        cout << "False Not Exist" << endl;
    }
    
    for (int i = 0; i < m; i++) {
        delete[] matrix[i];
    }
    delete[] matrix;
    
    return 0;
}