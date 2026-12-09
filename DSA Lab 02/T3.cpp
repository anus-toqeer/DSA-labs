#include<iostream>
using namespace std;

template <typename T>
class Vector{
    T *arr;
    int size;
    int capacity;
    
    void expand(){
        int newcap = capacity * 2;
        T *newarr = new T[newcap];
        
        for(int i = 0; i < size; i++){
            newarr[i] = arr[i];
        }
        delete[] arr;
        arr = newarr;
        capacity = newcap;
    }
    
public: 
    Vector(int c = 5){
        capacity = c;
        size = 0;
        arr = new T[capacity];
    }
    
    void push_back(T x){
        if(size == capacity) {
            expand();
        }
        arr[size] = x;
        size++;
    }
    
    int getsize(){
        return size;
    }
    
    T get(int i){
        if(i < 0 || i >= size){
            return T();
        }
        return arr[i];
    }
    
    bool contains(T value){
        for(int i = 0; i < size; i++){
            if(arr[i] == value) return true;
        }
        return false;
    }
    
    void sort(){
        for(int i = 0; i < size - 1; i++){
            for(int j = 0; j < size - i - 1; j++){
                if(arr[j] > arr[j + 1]){
                    T temp = arr[j];
                    arr[j] = arr[j + 1];
                    arr[j + 1] = temp;
                }
            }
        }
    }
    
    void display(){
        cout << "[";
        for(int i = 0; i < size; i++){
            cout << arr[i];
            if(i < size - 1) cout << ", ";
        }
        cout << "]";
    }
    
    ~Vector(){
        delete[] arr;
    }
};

Vector<int> findDuplicates(int arr[], int n) {
    Vector<int> duplicates;

    int maxElement = 0;
    for(int i = 0; i < n; i++) {
        if(arr[i] > maxElement) {
            maxElement = arr[i];
        }
    }

    int* freq = new int[maxElement + 1]();
    
    for(int i = 0; i < n; i++) {
        freq[arr[i]]++;
    }

    for(int i = 0; i <= maxElement; i++) {
        if(freq[i] == 2) {
            duplicates.push_back(i);
        }
    }
    
    delete[] freq;
    return duplicates;
}

int main(){
    int arr[] = {4, 3, 2, 7, 9, 2, 3, 1, 8, 10, 11, 12, 13, 14, 15, 16, 17, 18, 19, 20, 5, 6, 7, 8, 9, 10};
    int n = sizeof(arr) / sizeof(arr[0]);
    
    cout << "Input: [";
    for(int i = 0; i < n; i++){
        cout << arr[i];
        if(i < n - 1) cout << ", ";
    }
    cout << "]\n";
    
    Vector<int> result = findDuplicates(arr, n);
    
    cout << "Output: ";
    result.display();
    cout << endl;
    
    return 0;
}