#include<iostream>
using namespace std;

class Vector{
    int *arr;
    int size;
    int capacity;
    
    void expand(){
        int newcap = capacity * 2;
        int *newarr = new int[newcap];
        
        for(int i = 0; i < size; i++){
            newarr[i] = arr[i];
        }
        delete[] arr;
        arr = newarr;
        capacity = newcap;
    }
    
public: 
    Vector(){
        size = 0;
        capacity = 5;
        arr = new int[capacity];
    }
    
    void push_back(int x){
        if(size == capacity) {
            expand();
        }
        arr[size] = x;
        size++;
    }
    
    int Size(){
        return size;
    }
    
    int get(int i){
        if(i < 0 || i >= size){
            return 0;
        }
        return arr[i];
    }
    
    void countSubarraysWithSum(int k) {
        int count = 0;
        
        cout << "Subarrays with sum = " << k << ":\n";
        
        for(int i = 0; i < size; i++) {
            int sum = 0;
            for(int j = i; j < size; j++) {
                sum += arr[j];
                
                if(sum == k) {
                    count++;
                    cout << count << ". [";
                    for(int p = i; p <= j; p++) {
                        cout << arr[p];
                        if(p < j) cout << ", ";
                    } cout<<"]\n";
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

int main(){
    Vector v;
    int n;
    cin>>n;
    cout<<"enter "<<n<<" elements for vector : ";
    for(int i=0;i<n;i++){
        int p;
        cin>>p;
        v.push_back(p);
    }
    v.display();
    cout<<"Enter k : ";
    cin>>n;
    v.countSubarraysWithSum(n);
    
}